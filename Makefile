# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: bpetrovi <bpetrovi@student.42heilbronn.    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/04/09 00:52:18 by bpetrovi          #+#    #+#              #
#    Updated: 2025/04/12 20:10:43 by bpetrovi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SOURCES = ft_printf.c ft_putnbr.c ft_putstr.c ft_strlen.c

OBJECTS = ${SOURCES:%.c=%.o}

NAME = libftprintf.a

CFLAGS = -Wall -Wextra -Werror

all: ${NAME}

%.o: %.c
	cc ${CFLAGS} -c $< -o $@

${NAME}: ${OBJECTS}
	ar rc ${NAME} ${OBJECTS}

fclean: clean
	rm -f ${NAME}
	
clean:
	rm -f ${OBJECTS}
	
re:
	make fclean
	make all

.PHONY = all clean re fclean