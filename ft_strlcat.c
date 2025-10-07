/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:06:01 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/20 19:37:30 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t siz)
{
	size_t	dest_len;
	size_t	src_len;
	size_t	to_copy;

	dest_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (siz <= dest_len)
		return (siz + src_len);
	to_copy = siz - dest_len - 1;
	if (to_copy > src_len)
		to_copy = src_len;
	ft_strncat(dst, src, to_copy);
	dst[dest_len + to_copy] = '\0';
	return (dest_len + src_len);
}
