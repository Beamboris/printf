/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bpetrovi <bpetrovi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 17:37:04 by bpetrovi          #+#    #+#             */
/*   Updated: 2025/04/12 20:02:11 by bpetrovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	putbase(unsigned long int nbr, char *base, int *counter)
{
	int		length;
	char	a;

	length = ft_strlen(base);
	if (nbr / length > 0)
		if (putbase (nbr / length, base, counter) < 0)
			return (-1);
	a = base[nbr % length];
	if (write(1, &a, 1) != 1)
		return (-1);
	(*counter)++;
	return (0);
}

static int	ft_putptr(void *ptr, int *counter)
{
	unsigned long int	mem;

	mem = (unsigned long int)ptr;
	if (ft_putstr("0x", counter) < 0)
		return (-1);
	if (putbase(mem, "0123456789abcdef", counter) < 0)
		return (-1);
	return (0);
}

int	ft_putchar(char a, int *counter)
{
	if (write(1, &a, 1) != 1)
		return (-1);
	(*counter)++;
	return (0);
}

static int	handle_percent(char a, va_list args, int *c)
{
	if (a == 'c')
		return (ft_putchar(va_arg(args, int), c));
	else if (a == 's')
		return (ft_putstr(va_arg(args, char *), c));
	else if (a == 'p')
		return (ft_putptr(va_arg(args, void *), c));
	else if (a == 'd' || a == 'i')
		return (ft_putnbr(va_arg(args, int), c));
	else if (a == 'u')
		return (ft_puutnbr(va_arg(args, unsigned int), c));
	else if (a == '%')
		return (ft_putchar('%', c));
	else if (a == 'x')
		return (putbase(va_arg(args, unsigned int), "0123456789abcdef", c));
	else if (a == 'X')
		return (putbase(va_arg(args, unsigned int), "0123456789ABCDEF", c));
	else
		return (-1);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		i;
	int		c;

	i = 0;
	c = 0;
	va_start(args, s);
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1])
		{
			i++;
			if (handle_percent(s[i], args, &c) < 0)
				return (-1);
			i++;
		}
		else
		{
			if (ft_putchar(s[i++], &c) < 0)
				return (-1);
		}
	}
	va_end(args);
	return (c);
}

// int main()
// {
// 	ft_printf("%d \n", ft_printf("%s", NULL));
// 	printf("\n");
// 	printf("%d \n", printf("%s", NULL));
// 	return (0);
// }