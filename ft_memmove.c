/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:04:42 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/20 16:47:29 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*tmp;
	size_t			i;

	if (!src || !dest || n == 0)
		return (dest);
	tmp = malloc(n + 1);
	if (!tmp)
		return (dest);
	i = -1;
	while (++i < n)
		tmp[i] = ((unsigned char *)src)[i];
	i = -1;
	while (++i < n)
		((unsigned char *)dest)[i] = tmp[i];
	free(tmp);
	return (dest);
}
