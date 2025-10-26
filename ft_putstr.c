/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bpetrovi <bpetrovi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 22:23:04 by bpetrovi          #+#    #+#             */
/*   Updated: 2025/04/10 02:11:31 by bpetrovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *a, int *counter)
{
	int	i;

	i = 0;
	if (!a)
	{
		if (write(1, "(null)", 6) != 6)
			return (-1);
		*counter += 6;
		return (0);
	}
	while (a[i])
	{
		if (write(1, &a[i], 1) != 1)
			return (-1);
		i++;
	}
	(*counter) += i;
	return (0);
}
