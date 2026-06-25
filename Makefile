# **************************************************************************** #
#                                                           #
#                                           :::     :::::::: #
#   Makefile                                 :+:   :+:    :+: #
#                                        +:+ +:+       +:+     #
#   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+     #
#                                     +#+#+#+#+#+   +#+   #
#   Created: 2025/02/10 19:26:23 by sizgi       #+#  #+#           #
#   Updated: 2025/02/10 19:54:25 by sizgi      ###   ########.fr  #
#                                                           #
# **************************************************************************** #

CFLAGS = -Wall -Werror -Wextra -g

SRC_PS = push_swap.c move_counts.c push_swap_utils.c push_swap_utils2.c \
push_swap_utils3.c push_swap_utils4.c argument_control.c move_counts2.c \
push_swap_utils5.c push_swap_utils6.c

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

OBJ = $(SRC_PS:.c=.o)

NAME = push_swap

RM = rm -f

all: $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJ) $(LIBFT)
	cc	$(CFLAGS) -o $(NAME) $(OBJ) $(LIBFT)

clean:
	$(MAKE) clean -C $(LIBFT_DIR)
	$(RM) $(OBJ)

fclean: clean 
	$(MAKE) fclean -C $(LIBFT_DIR)
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
