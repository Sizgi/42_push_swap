# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/09/25 11:10:07 by sizgi             #+#    #+#              #
#    Updated: 2025/02/10 19:19:32 by sizgi            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRC_LIBFT = ft_itoa.c ft_strjoin.c ft_tolower.c ft_atoi.c ft_memchr.c ft_strlcat.c \
ft_toupper.c ft_bzero.c ft_memcmp.c ft_strlcpy.c ft_calloc.c ft_memcpy.c \
ft_strlen.c ft_isalnum.c ft_memmove.c ft_strncmp.c ft_isalpha.c ft_memset.c \
ft_strnstr.c ft_isascii.c ft_split.c ft_strrchr.c ft_isdigit.c ft_strchr.c \
ft_strtrim.c ft_isprint.c ft_strdup.c ft_substr.c ft_strmapi.c ft_putchar_fd.c \
ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c ft_striteri.c

SRC_FT_PRINTF = ft_printf.c ft_printf_putnbr_hexa_lower.c ft_printf_int_putchar_fd.c\
ft_printf_putnbr_hexa_upper.c ft_printf_putnbr_pointer_adress.c ft_printf_int_putnbr_fd.c\
ft_printf_unsigned_int.c ft_printf_int_putstr_fd.c

OBJ_LIBFT = $(SRC_LIBFT:.c=.o)

OBJ_FT_PRINTF = $(SRC_FT_PRINTF:.c=.o)

NAME = libft.a

CFLAGS = -Wall -Werror -Wextra

RM = rm -f

all: $(NAME)

$(NAME): $(OBJ_LIBFT) $(OBJ_FT_PRINTF)
	ar rcs $(NAME) $(OBJ_LIBFT) $(OBJ_FT_PRINTF)

clean:
	$(RM) $(OBJ_LIBFT) $(OBJ_FT_PRINTF)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
