/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 21:46:46 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/07 07:10:42 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*str;
	unsigned char		letter;
	size_t				i;

	if (!s)
		return (NULL);
	i = 0;
	str = (const unsigned char *)s;
	letter = (unsigned char)c;
	while (i < n)
	{
		if (str[i] == letter)
			return ((void *)&str[i]);
		i++;
	}
	return (NULL);
}
