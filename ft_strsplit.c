/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strsplit.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 18:19:02 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/07 01:44:03 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	word_quant;
	int		i;

	i = 0;
	word_quant = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			word_quant++;
			if (i > 0 && s[i - 1] != c)
				word_quant--;
		}
		i++;
	}
	return (word_quant);
}

static int	free_all(char **matrix, int index)
{
	while (index > 0)
	{
		index--;
		free(matrix[index]);
	}
	free(matrix);
	return (0);
}

static void	fill_word(char *dst, const char *src, int len)
{
	int	i;

	i = 0;
	while (i < len)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
}

static int	alloc_words(char **matrix, char const *s, char c)
{
	int	i;
	int	j;
	int	index;

	i = 0;
	index = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		j = 0;
		while (s[i + j] && s[i + j] != c)
			j++;
		matrix[index] = malloc(j + 1);
		if (!matrix[index])
			return (free_all(matrix, index));
		fill_word(matrix[index], s + i, j);
		i += j;
		index++;
	}
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**splited;
	size_t	splited_size;

	if (!s)
		return (NULL);
	splited_size = count_words(s, c);
	splited = malloc((splited_size + 1) * sizeof(char *));
	if (!splited)
		return (NULL);
	splited[splited_size] = NULL;
	if (!alloc_words(splited, s, c))
		return (NULL);
	return (splited);
}
