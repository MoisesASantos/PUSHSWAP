# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mosantos <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/13 12:49:24 by mosantos          #+#    #+#              #
#    Updated: 2025/09/02 18:04:54 by mosantos         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror -g -Iincludes -Ilibft

NAME = push_swap

LIBFT_DIR = ./includes/libft
LIBFT = $(LIBFT_DIR)/libft.a

SRC_DIR = src
STACK_DIR = $(SRC_DIR)/STACK
ERROR_DIR = $(SRC_DIR)/ERROR
DSRO_DIR = $(SRC_DIR)/DSRO
SORTED_DIR = $(SRC_DIR)/SORTED
BONUS_DIR = $(SRC_DIR)/BONUS


SRCS = main.c \
       $(STACK_DIR)/ft_addNode.c \
       $(STACK_DIR)/ft_start_stack.c \
       $(ERROR_DIR)/ft_handle_error.c \
       $(DSRO_DIR)/ft_rotate_operations.c \
       $(DSRO_DIR)/ft_swap_operations.c \
       $(DSRO_DIR)/ft_push_operations.c \
       $(DSRO_DIR)/ft_rotateReverse_operations.c \
       $(SORTED_DIR)/ft_ord_stack.c \
       $(SORTED_DIR)/ft_stack_ord_five.c \
       $(SORTED_DIR)/ft_stack_ord_three.c \
       $(SORTED_DIR)/ft_bigbang1.c \
       $(SORTED_DIR)/ft_bigbang2.c \
       $(SORTED_DIR)/ft_index.c

SRCS_NO_MAIN = $(filter-out main.c, $(SRCS))

SRC_BONUS = $(BONUS_DIR)/ft_utils1_bonus.c \
			$(BONUS_DIR)/ft_utils_bonus.c \
			$(BONUS_DIR)/ft_checker_bonus.c


OBJS = $(SRCS:.c=.o)

OBJS_BONUS = $(SRC_BONUS:.c=.o)

OBJS_NO_MAIN = $(SRCS_NO_MAIN:.c=.o)

all: $(LIBFT) $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	@make -s -C $(LIBFT_DIR)

bonus: $(LIBFT) $(OBJS_BONUS) $(OBJS_NO_MAIN)
	$(CC) $(CFLAGS) $(OBJS_BONUS) $(OBJS_NO_MAIN) $(LIBFT) -o checker

clean:
	rm -f $(OBJS) $(OBJS_BONUS)
	@make -s -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) checker
	@make -s -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re bonus
