/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:01:44 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/21 18:14:20 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ret;
	size_t	len;

	len = nmemb * size;
	if (len == 0)
		return (NULL);
	ret = malloc(len);
	if (!ret)
		return (NULL);
	ft_bzero(ret, len);
	return (ret);
}
