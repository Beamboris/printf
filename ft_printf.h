/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bpetrovi <bpetrovi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 22:25:37 by bpetrovi          #+#    #+#             */
/*   Updated: 2025/04/12 20:20:28 by bpetrovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H

# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdio.h>

int		ft_printf(const char *s, ...);
int		ft_putnbr(long int n, int *counter);
int		ft_putstr(char *a, int *counter);
int		ft_strlen(char *s);
int		ft_putchar(char a, int *counter);
int		ft_puutnbr(unsigned int n, int *counter);

#endif