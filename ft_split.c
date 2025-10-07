/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:05:35 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/21 20:04:54 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	count;
	int		in_word;

	in_word = 0;
	count = 0;
	while (*s)
	{
		if (*s != c)
		{
			if (!in_word)
			{
				in_word = 1;
				count++;
			}
		}
		else
			in_word = 0;
		s++;
	}
	return (count);
}

const char	*skip(const char *s, char c)
{
	while (*s == c)
		s++;
	return (s);
}

int	init(char ***table, size_t *len, const char *s, char c)
{
	if (!s)
		return (1);
	*len = count_words(s, c);
	*table = ft_calloc(sizeof(char *), *len + 1);
	if (!*table)
		return (1);
	return (0);
}

char	**free_table(char **table, size_t i)
{
	size_t	j;

	j = 0;
	while (j < i)
	{
		free(table[j]);
		j++;
	}
	free(table);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char		**table;
	const char	*start;
	size_t		len;
	size_t		i;

	if (init(&table, &len, s, c))
		return (NULL);
	i = 0;
	while (*s)
	{
		s = skip(s, c);
		if (*s)
		{
			start = s;
			while (*s && *s != c)
				s++;
			table[i] = ft_substr(start, 0, s - start);
			if (!table[i])
				return (free_table(table, i));
			i++;
		}
	}
	table[i] = NULL;
	return (table);
}
