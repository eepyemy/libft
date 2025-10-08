BINARY=libft.a
CODEDIRS=.
INCDIRS=.

CC=gcc
DEPFLAGS=-MP -MD # generate dependency files (for headers support)
CFLAGS=-Wall -Werror -Wextra $(foreach D, $(INCDIRS), -I$(D)) $(DEPFLAGS)

CFILES=$(foreach D, $(CODEDIRS), $(wildcard $(D)/*.c))
OBJECTS=$(patsubst %.c,%.o,$(CFILES)) # pattern substitution
DEPFILES=$(patsubst %.c,%.d,$(CFILES))

# $@ - left side ofthe rule
# $^ - right side of the rule (all)

# this one runs first
all: $(BINARY)

$(BINARY): $(OBJECTS)
	ar r $@ $^

# -c => no linking during compilation
# -o file => save into output file
# $< - left side of the rule, but only first file
%.o:%.c
	$(CC) $(CFLAGS) -c -o $@ $<


clean: 
	rm -rf $(OBJECTS) $(DEPFILES)

fclean: clean 
	rm -rf $(BINARY)
	
re: fclean all



#need to read online about this and dependency files
-include $(DEPFILES)