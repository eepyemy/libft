NAME=libft.a
ROOT=.
CODEDIRS=$(ROOT)
INCDIRS=$(ROOT)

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

CC=cc
DEPFLAGS=-MP -MD # generate dependency files (for headers support)
CFLAGS=-g -Wall -Werror -Wextra $(foreach D, $(INCDIRS), -I$(D))

CFILES= \
ft_atoi.c \
ft_bzero.c \
ft_isalnum.c \
ft_isalpha.c \
ft_isascii.c \
ft_isdigit.c \
ft_isprint.c \
ft_memchr.c \
ft_memcmp.c \
ft_memcpy.c \
ft_memmove.c \
ft_memset.c \
ft_strchr.c \
ft_strlcat.c \
ft_strlcpy.c \
ft_strlen.c \
ft_strncmp.c \
ft_strnstr.c \
ft_strrchr.c \
ft_tolower.c \
ft_toupper.c \
ft_putnbr_fd.c \
ft_strjoin.c \
ft_strtrim.c \
ft_strdup.c \
ft_striteri.c \
ft_substr.c \
ft_split.c \
ft_putendl_fd.c \
ft_lstmap.c \
ft_lstnew.c \
ft_itoa.c \
ft_strmapi.c \
ft_calloc.c \
ft_putchar_fd.c \
ft_putstr_fd.c

CBONUS= \
ft_lstadd_front.c \
ft_lstsize.c \
ft_lstlast.c \
ft_lstadd_back.c \
ft_lstdelone.c \
ft_lstclear.c \
ft_lstiter.c

OBJECTS=$(CFILES:.c=.o) # pattern substitution
DEPFILES=$(CFILES:.c=.d)
OBONUS=$(CBONUS:.c=.o)
DBONUS=$(CBONUS:.c=.d)
# $@ - left side ofthe rule
# $^ - right side of the rule (all)

# this one runs first
all: $(NAME)

$(NAME): $(OBJECTS)
	@printf "$(PINK)"
	@ar rcs $@ $^
	@printf "$(DEFAULT)"

# -c => no linking during compilation
# -o file => save into output file
# $< - left side of the rule, but only first file
%.o:%.c
	$(CC) $(CFLAGS) $(DEPFLAGS) -c -o $@ $<

clean: 
	@printf "$(LORANGE)"
	@echo "cleaning the files"...
	@printf "$(DEFAULT)"
	@rm -rf $(OBJECTS) $(OBONUS)
	@rm -rf $(DEPFILES) $(DBONUS)

fclean: clean 
	rm -rf $(NAME)

re: fclean all

bonus: $(NAME) $(OBONUS)
	@printf "$(PINK)"
	ar rcs $< $(filter-out $<, $^)
	@printf "$(DEFAULT)"

.PHONY: clean fclean re all bonus

#need to read online about this and dependency files
-include $(DEPFILES)