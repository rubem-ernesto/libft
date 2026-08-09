/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 00:20:33 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/05 10:32:46 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_in_set(char letter, const char *set)
{
	while (*set)
	{
		if (*set == letter)
			return (1);
		set++;
	}
	return (0);
}

static size_t	get_size(char const *s1, char const *set)
{
	size_t	size;
	int		c;

	size = ft_strlen(s1) + 1;
	c = 0;
	while (s1[c])
	{
		if (is_in_set(s1[c], set))
			size--;
		c++;
	}
	return (size);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	size;
	char	*str;
	int		i;

	if (!s1 || !set)
		return (NULL);
	size = get_size(s1, set);
	printf("%zu", size);
	str = malloc(size);
	if (!str)
		return (NULL);
	i = 0;
	while (*s1)
	{
		if (!is_in_set(*s1, set))
		{
			str[i] = *s1;
			i++;
		}
		s1++;
	}
	str[i] = '\0';
	return (str);
}
