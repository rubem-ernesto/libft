/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 19:21:25 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/02 22:39:58 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	c;
	int		i;

	c = 0;
	i = 0;
	while ((s1[c] || s2[c]) && c < n)
	{
		if (s1[c] != s2[c])
		{
			i = s1[c] - s2[c];
			break ;
		}
		c++;
	}
	return (i);
}
