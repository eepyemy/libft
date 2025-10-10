NAME=ft
LIBRARY=lib$(NAME).a
ROOT=.
CODEDIRS=$(ROOT)
INCDIRS=$(ROOT)
TEST=.test.c
TESTP=.testp

GREEN=\033[38;5;118m
LORANGE=\033[38;5;216m
LGREEN=\033[38;5;115m
LPINK=\033[38;5;225m
YELLOW=\033[38;5;220m
RED=\033[38;5;197m
BLUE=\033[38;5;45m
PURPLE=\033[38;5;63m
PINK=\033[38;5;207m
BLACK=\033[38;5;0m
BG_GREEN=\033[48;5;82m
BG_RED=\033[48;5;197m
GREY=\033[38;5;8m
BOLD=\033[1m
DEFAULT=\033[0m
CHECKMARK=\xE2\x9C\x93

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
	@printf "$(PINK)"
	@ar r $@ $^
	@printf "$(DEFAULT)"

# -c => no linking during compilation
# -o file => save into output file
# $< - left side of the rule, but only first file
%.o:%.c
	@printf "$(PURPLE)"
	@echo "compiling all of the functions..."
	@printf "$(DEFAULT)"
	$(CC) $(CFLAGS) $(DEPFLAGS) -c -o $@ $<


clean: 
	@printf "$(LORANGE)"
	@echo "cleaning the files"...
	@printf "$(DEFAULT)"
	rm -rf *.o
	rm -rf *.d

fclean: clean 
	rm -rf $(LIBRARY)

re: fclean all

test: $(TESTP)
	@printf "$(YELLOW)"
	@echo "Running tests"
	@printf "$(DEFAULT)"

	@printf "$(BLUE)"
	norminette
	@printf "$(DEFAULT)"
	
	@$(ROOT)/$(TESTP)
	@echo ""

$(TESTP): $(LIBRARY) $(TEST)
	@printf "$(PURPLE)"
	@echo "compiling tests..."
	@printf "$(DEFAULT)"
	@$(CC) $(CFLAGS) $(TEST) -o $@ -l$(NAME) -L$(CURDIR)

preproc: $(TEST)
	$(CC) $(CFLAGS) -E $<

.PHONY: clean fclean re test all preproc

#need to read online about this and dependency files
-include $(DEPFILES)