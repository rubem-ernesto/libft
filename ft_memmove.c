/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 06:14:13 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/07 07:08:47 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				c;
	unsigned char		*d;
	const unsigned char	*s;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (n == 0)
		return (dest);
	if (!s || !d)
		return (NULL);
	if (d < s)
	{
		ft_memcpy(d, s, n);
		return (dest);
	}
	d += n;
	s += n;
	while (n > 0)
	{
		d--;
		s--;
		*d = *s;
		n--;
	}
	return (dest);
}
