# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/12 16:33:41 by pearredo          #+#    #+#              #
#    Updated: 2025/12/12 13:59:32 by pearredo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc

CFLAGS = -Wall -Wextra -Werror

RM = rm -f

SRCS = \
	../get_next_line.c \
	../get_next_line_utils.c

OBJS = $(SRCS:%.c=%.o)

NAME = get_next_line.a

SRCS_BONUS = \
	../get_next_line_bonus.c \
	../get_next_line_utils_bonus.c

OBJS_BONUS = $(SRCS_BONUS:%.c=%.o)

NAME_BONUS = get_next_line_bonus.a

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

bonus: $(NAME_BONUS)

$(NAME_BONUS): $(OBJS_BONUS)
	ar rcs $(NAME_BONUS) $(OBJS_BONUS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

clean_bonus:
	$(RM) $(OBJS_BONUS)

fclean_bonus: clean_bonus
	$(RM) $(NAME_BONUS)

re: fclean all

re_bonus: fclean_bonus bonus

test: re
	$(CC) $(CFLAGS) -c main.c
	$(CC) $(CFLAGS) main.o $(NAME) -o tester
	make fclean
	$(RM) main.o
	./tester | cat -e

test_bonus: re_bonus
	$(CC) $(CFLAGS) -c main_bonus.c
	$(CC) $(CFLAGS) main_bonus.o $(NAME_BONUS) -o tester_bonus
	make fclean
	$(RM) main_bonus.o
	./tester_bonus | cat -e
