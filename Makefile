# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ttrossea <ttrossea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/20 15:55:44 by ttrossea          #+#    #+#              #
#    Updated: 2025/09/21 16:20:42 by ttrossea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

BLACK=	$(shell tput -Txterm setaf 0)
RED= 	$(shell tput -Txterm setaf 1)
GREEN= 	$(shell tput -Txterm setaf 2)
WHITE= 	$(shell tput -Txterm setaf 7)
YELLOW=	$(shell tput -Txterm setaf 3)
BLUE=	$(shell tput -Txterm setaf 6)
PURPLE			=	\033[0;35m
END= 	$(shell tput -Txterm sgr0)

CC = cc
C_FLAGS = -Wall -Wextra -Werror -g3

OBJS_DIR = .objets/

#FT_PRINTF = $(addprefix ft_printf/, flags.c format.c ft_itoa_base.c ft_printf.c \
#				ft_atoi_base.c precision.c field_minimum_width.c \
#				ft_itoa_pointer.c buffer_functions.c parse_and_apply_format.c format_bis.c)

SRCS = 	ft_atoi.c ft_atou.c ft_bzero.c ft_strncat.c ft_reverse.c \
		ft_strconcat.c ft_strnconcat.c ft_tohex.c ft_tohexrev.c ft_utoa.c ft_uhtoa.c ft_ultoa.c \
		ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isupper.c ft_islower.c ft_isascii.c ft_isdigit.c \
		ft_isprint.c ft_itoa.c ft_ltoa.c ft_htoa.c ft_lstadd_back.c \
		ft_lstadd_front.c ft_lstclear.c ft_lstdelone.c \
		ft_lstiter.c ft_lstlast.c ft_lstmap.c ft_lstnew.c \
		ft_lstsize.c ft_memchr.c ft_memcmp.c ft_memcpy.c ft_memmove.c ft_memset.c \
		ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c \
		ft_putstr_fd.c ft_free_ptr.c \
		ft_split.c ft_strchr.c ft_strdup.c \
		ft_striteri.c ft_strjoin.c ft_strlcat.c ft_strlcpy.c ft_strlen.c \
		ft_strmapi.c ft_strncmp.c ft_strnstr.c ft_strrchr.c \
		ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c #$(FT_PRINTF)

SRCS := $(SRCS:%=./%)

OBJS = $(SRCS:./%.c=$(OBJS_DIR)/%.o)

SRCS_BONUS = ft_lstnew.c ft_lstadd_front.c ft_lstlast.c ft_lstsize.c \
              ft_lstadd_back.c ft_lstiter.c ft_lstmap.c \
              ft_lstclear.c ft_lstdelone.c

SRCS_BONUS := $(SRCS_BONUS:%=./%)

OBJS_BONUS = $(SRCS_BONUS:./%.c=$(OBJS_DIR)/%.o)

DIR_DUP = mkdir -p $(@D)

G				= $(GREEN)
X 				= $(END)
BAR_SIZE		= 50

TOTAL_FILES		:= $(words $(SRCS))
COMPILED_FILES	:= 0

NAME = libft.a

all: $(NAME)

$(NAME): $(OBJS)
	@ar rc $(NAME) $(OBJS)
	@echo
	@echo "✅$(GREEN)Libft archived>_$(END)✅"
$(OBJS_DIR)/%.o : %.c
	@$(DIR_DUP)
	@$(CC) $(C_FLAGS) -c $< -o $@
	@$(eval COMPILED_FILES := $(shell echo $$(($(COMPILED_FILES)+1))))
	@echo -n ""
	@for i in `seq 1 $(shell echo "$$(($(COMPILED_FILES)*$(BAR_SIZE)/$(TOTAL_FILES)))")`; do \
		echo -n "$(G)▰$(X)" ; \
	done
	@for i in `seq 1 $(shell echo "$$(($(BAR_SIZE)-$(COMPILED_FILES)*$(BAR_SIZE)/$(TOTAL_FILES)))")`; do \
		echo -n "▱" ; \
	done
	@echo -n " [$(shell echo "scale=2; $(COMPILED_FILES)/$(TOTAL_FILES) * 100" | bc)%] "
	@echo -n ""
	@printf "%d/%d" $(COMPILED_FILES) $(TOTAL_FILES)
	@echo -n " "
	@printf "%s" $(notdir $<)
	@printf "\e[0K\r"

bonus: all $(OBJS_BONUS)
	ar rc $(NAME) $(OBJS_BONUS)

clean:
	@rm -rf $(OBJS_DIR)
                                                                             
fclean: clean
	@rm -f $(NAME)
re: fclean all

.PHONY: all clean fclean re bonus
