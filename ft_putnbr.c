/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bpetrovi <bpetrovi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 22:21:49 by bpetrovi          #+#    #+#             */
/*   Updated: 2025/04/11 20:14:38 by bpetrovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(long int n, int *counter)
{
	char	a;

	if (n < 0)
	{
		if (ft_putchar('-', counter) < 0)
			return (-1);
		n *= -1;
	}
	if (n / 10 != 0)
	{
		if (ft_putnbr(n / 10, counter) < 0)
			return (-1);
	}
	a = n % 10 + '0';
	if (write(1, &a, 1) != 1)
		return (-1);
	(*counter)++;
	return (0);
}

int	ft_puutnbr(unsigned int n, int *counter)
{
	char	a;

	if (n / 10 != 0)
	{
		if (ft_puutnbr(n / 10, counter) < 0)
			return (-1);
	}
	a = n % 10 + '0';
	if (write(1, &a, 1) != 1)
		return (-1);
	(*counter)++;
	return (0);
}
