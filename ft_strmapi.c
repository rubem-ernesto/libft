/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 16:03:22 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/08 16:34:28 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*mapped;
	size_t	size;
	size_t	c;

	if (!s)
		return (NULL);
	size = 0;
	c = 0;
	while (s[size])
		size++;
	mapped = malloc(sizeof(char) * (size + 1));
	if (!mapped)
		return (NULL);
	mapped[size] = '\0';
	while (c < size)
	{
		mapped[c] = f(c, s[c]);
		c++;
	}
	return (mapped);
}
