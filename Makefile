NAME=ft
LIBRARY=lib$(NAME).a
ROOT=.
CODEDIRS=$(ROOT)
INCDIRS=$(ROOT)
TEST=.test.c
TESTP=.testp

CC=gcc
DEPFLAGS=-MP -MD # generate dependency files (for headers support)
CFLAGS=-g -Wall -Werror -Wextra $(foreach D, $(INCDIRS), -I$(D))

CFILES=$(patsubst $(TEST), '', $(foreach D, $(CODEDIRS), $(wildcard $(D)/*.c)))
OBJECTS=$(patsubst %.c,%.o,$(CFILES)) # pattern substitution
DEPFILES=$(patsubst %.c,%.d,$(CFILES))
# $@ - left side ofthe rule
# $^ - right side of the rule (all)

# this one runs first
all: $(LIBRARY)

$(LIBRARY): $(OBJECTS)
	ar r $@ $^

# -c => no linking during compilation
# -o file => save into output file
# $< - left side of the rule, but only first file
%.o:%.c
	$(CC) $(CFLAGS) $(DEPFLAGS) -c -o $@ $<


clean: 
	rm -rf *.o
	rm -rf *.d

fclean: clean 
	rm -rf $(LIBRARY)

re: fclean all

test: $(TESTP)
	norminette
	$(ROOT)/$(TESTP)

$(TESTP): $(LIBRARY) $(TEST)
	$(CC) $(CFLAGS) $(TEST) -o $@ -l$(NAME) -L$(CURDIR)

#need to read online about this and dependency files
-include $(DEPFILES)