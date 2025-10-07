/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnconcat.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 16:28:59 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/21 16:29:54 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnconcat(char *dst, char *src, size_t len)
{
	char	*ret;
	size_t	l1;
	size_t	l2;

	if (!src)
		return (dst);
	l1 = 0;
	if (dst)
		l1 = ft_strlen(dst);
	l2 = ft_strlen(src);
	if (l2 > len)
		l2 = len;
	ret = malloc(l1 + l2 + 1);
	if (!ret)
		return (NULL);
	if (dst)
	{
		ft_memcpy(ret, dst, l1);
		free(dst);
	}
	ft_memcpy(ret + l1, src, l2);
	ret[l1 + l2] = '\0';
	return (ret);
}
