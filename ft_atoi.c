/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/31 23:29:55 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/07 07:13:32 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	value;
	int	c;
	int	toggle;

	if (!nptr)
		return (0);
	value = 0;
	toggle = 1;
	c = 0;
	while (nptr[c] == 32 || (nptr[c] >= 9 && nptr[c] <= 13))
		c++;
	if (nptr[c] == '-')
		toggle = -1;
	if (nptr[c] == '-' || nptr[c] == '+')
		c++;
	while (nptr[c])
	{
		if (!ft_isdigit(nptr[c]))
			return (value * toggle);
		value = (value * 10) + (nptr[c] - '0');
		c++;
	}
	return (value * toggle);
}
