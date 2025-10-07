/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:02:54 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/21 16:46:22 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	reverse(char *s)
{
	char	*p1;
	char	*p2;
	char	swp;

	p1 = s;
	p2 = p1;
	while (*p2)
		p2++;
	p2--;
	while (p2 > p1)
	{
		swp = *p1;
		*p1 = *p2;
		*p2 = swp;
		p1++;
		p2--;
	}
}

char	*ft_itoa(int n)
{
	char	minus;
	char	*p;
	char	buf[12];

	minus = 0;
	if (n < 0)
	{
		if (n == -2147483648)
			return (ft_strdup("-2147483648"));
		minus = 1;
		n *= -1;
		buf[0] = '-';
	}
	p = buf + minus;
	while (n >= 10)
	{
		*(p++) = (n % 10) + '0';
		n /= 10;
	}
	*(p++) = n + '0';
	*p = '\0';
	reverse(buf + minus);
	return (ft_strdup(buf));
}
