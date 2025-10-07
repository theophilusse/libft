/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:06:49 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/21 19:23:35 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*emptystring(char const *s)
{
	if (!s)
		return (NULL);
	return (ft_strdup(""));
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	size;
	char	*sub;

	if (!s || start > ft_strlen(s))
		return (emptystring(s));
	size = ft_strlen(s + start);
	if (size > len)
		size = len;
	sub = malloc(size + 1);
	if (!sub)
		return (NULL);
	ft_strlcpy(sub, s + start, size + 1);
	return (sub);
}
