/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tohexrev.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 16:28:45 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/30 17:44:04 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*alloc(int len, int prefix)
{
	char	*buf;
	size_t	size;

	if (prefix)
		size = (len * 2) + 3;
	else
		size = (len * 2) + 1;
	buf = malloc(size);
	if (!buf)
		return (NULL);
	ft_bzero(buf, size);
	if (prefix)
	{
		buf[0] = '0';
		buf[1] = 'x';
	}
	return (buf);
}

static char	hexchar(char p, int right, int uppercase)
{
	char			charset[17];
	uint			value;

	charset[0] = '\0';
	ft_strncat(charset, "0123456789abcdef", 16);
	if (right)
		value = p & 0x0f;
	else
		value = (p >> 4) & 0x0f;
	if (uppercase)
		return (ft_toupper(charset[value]));
	return (charset[value]);
}

char	*ft_tohexrev(void *data, size_t len, int uppercase, int prefix)
{
	char	*buf;
	char	*b;
	char	*p;

	buf = alloc(len, prefix);
	if (!buf)
		return (NULL);
	p = (char *)data + len;
	b = buf;
	if (prefix)
		b += 2;
	while (len)
	{
		p--;
		*(b++) = hexchar(*p, 0, uppercase);
		*(b++) = hexchar(*p, 1, uppercase);
		len--;
	}
	return (buf);
}
