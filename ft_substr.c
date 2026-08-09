/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 12:08:35 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/04 22:35:00 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	size;
	char	*substr;

	if (!s)
		return (NULL);
	if (start > ft_strlen(s))
		return (NULL);
	size = 0;
	while (s[start + size] && size < len)
		size++;
	substr = malloc(size + 1);
	if (!substr)
		return (NULL);
	size = 0;
	while (s[start + size] && size < len)
	{
		substr[size] = s[start + size];
		size++;
	}
	substr[size] = '\0';
	return (substr);
}
