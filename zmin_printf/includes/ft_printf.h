/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 19:47:30 by zmin              #+#    #+#             */
/*   Updated: 2025/09/02 20:26:39 by zmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdint.h>

# include "libft.h"

int	ft_printf(const char *format, ...);
int	format_str(va_list args, const char type);
int	pf_putchar(int c);
int	pf_putstr(char *str);
int	pf_putnbr(int nbr);
int	pf_putunbr(unsigned int n);
int	pf_puthex(unsigned int n, const char type);
int	pf_putptr(void *n);

#endif
