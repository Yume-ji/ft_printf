# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chachait <chachait@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/05 17:01:50 by root              #+#    #+#              #
#    Updated: 2025/09/18 18:39:04 by chachait         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := libftprintf.a
CC := cc
CFLAGS := -Wall -Wextra -Werror

AR := ar rcs

SRC_DIR := srcs
INC_DIR := includes

SRC := ft_printf.c valid_part1.c valid_part2.c get_len.c output.c \
	get_precision.c bonus_part1.c bonus_part2.c
SRCS := ${addprefix ${SRC_DIR}/, ${SRC}}
OBJS := ${SRCS:%.c=%.o}
HDRS := $(addprefix $(INC_DIR)/, ft_printf.h)

all : ${NAME}

${NAME} : ${OBJS} Makefile
	${AR} ${NAME} ${OBJS}

%.o : %.c $(HDRS)
	${CC} ${CFLAGS} -I${INC_DIR} -c $< -o $@

bonus : all

clean :
	rm -f ${OBJS}

fclean : clean
	rm -f ${NAME}

re : fclean all

.PHONY : all clean fclean re bonus