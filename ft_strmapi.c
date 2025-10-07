/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:06:19 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/20 16:57:01 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	index;
	char			*buf;

	if (!s || !f)
		return (NULL);
	buf = malloc(ft_strlen(s) + 1);
	if (!buf)
		return (NULL);
	index = -1;
	while (s[++index])
	{
		buf[index] = f(index, s[index]);
	}
	buf[index] = '\0';
	return (buf);
}
