/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_uhtoa.c                                         :+:      :+:    :+:   */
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

char	*ft_uhtoa(unsigned short n)
{
	char	*p;
	char	buf[32];

	p = buf;
	while (n >= 10)
	{
		*(p++) = (n % 10) + '0';
		n /= 10;
	}
	*(p++) = n + '0';
	*p = '\0';
	reverse(buf);
	return (ft_strdup(buf));
}
