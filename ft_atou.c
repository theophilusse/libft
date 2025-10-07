/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atou.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:01:21 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/21 17:22:12 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_void(char c)
{
	if (c == ' ')
		return (1);
	if (c == '\t')
		return (1);
	if (c == '\n')
		return (1);
	if (c == '\v')
		return (1);
	if (c == '\f')
		return (1);
	if (c == '\r')
		return (1);
	return (0);
}

unsigned int	ft_atou(const char *nptr)
{
	int		ac;
	char	*p;

	ac = 0;
	p = (char *)nptr;
	while (is_void(*p))
		p++;
	if (!ft_isdigit(*p))
		return (0);
	while (*p == '0')
		p++;
	while (ft_isdigit(*p))
	{
		ac *= 10;
		ac += *(p++) - '0';
	}
	return (ac);
}
