NAME		=	libftprintf.a

LIBFT		=	libft

SRCS_DIR        =       src/

CC		=	cc

CFLAGS		=	-Wall -Werror -Wextra -I includes

SRC_FILES	=	ft_printf pf_format_str pf_utils pf_putnbr pf_putunbr pf_puthex pf_putptr

SRCS		=	$(addprefix $(SRCS_DIR), $(addsuffix .c, $(SRC_FILES)))

OBJS		=	${SRCS:.c=.o}

%.o: %.c
	${CC} ${CFLAGS} -c $< -o $@

all: ${NAME}

${NAME}: ${OBJS}
	@make -C ${LIBFT}
	@cp libft/libft.a . 
	@mv libft.a ${NAME}
	ar rcs ${NAME} ${OBJS}

clean: 
	rm -rf ${OBJS}
	@make clean -C ${LIBFT}

fclean: clean
	rm -rf ${NAME}
	@make fclean -C ${LIBFT}

re: fclean all

.PHONY: all clean fclean re
