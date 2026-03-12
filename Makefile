# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: scostant <scostant@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/24 11:25:05 by scostant          #+#    #+#              #
#    Updated: 2025/07/29 14:10:55 by scostant         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

SRC = algo_big.c algo_small1.c algo_small2.c free_split.c free_stack.c operations1.c operations2.c operations3.c parse_argument.c parsing.c stack_utils.c utils.c main.c ft_split.c

OBJ = $(SRC:.c=.o)

CC = gcc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re