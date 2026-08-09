/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 22:38:56 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/03 07:17:16 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	c;
	size_t	i;
	size_t	j;
	size_t	little_len;

	little_len = ft_strlen(little);
	if (!little_len)
		return ((char *)big);
	c = 0;
	while (c < len && big[c])
	{
		i = 0;
		j = c;
		while (little[i] && (j < len && big[j]))
		{
			if (little[i] != big[j])
				break ;
			i++;
			j++;
		}
		if (i == little_len)
			return ((char *)&big[c]);
		c++;
	}
	return (NULL);
}
