/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:04:22 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/21 17:39:27 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t					i;
	unsigned char			*p1;
	unsigned char			*p2;

	p1 = (unsigned char *)s1;
	p2 = (unsigned char *)s2;
	i = -1;
	while (++i < n)
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
	return (0);
}
