/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:06:10 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/20 19:12:34 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t siz)
{
	size_t	retval;
	size_t	i;

	if (!src)
		return (0);
	retval = ft_strlen(src);
	if (siz != 0)
	{
		i = -1;
		while (++i < retval && i < siz - 1)
			dst[i] = src[i];
		dst[i] = '\0';
	}
	return (retval);
}
