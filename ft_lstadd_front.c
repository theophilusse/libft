/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:03:08 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/21 18:31:17 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	t_list	*p;

	if (!lst)
		return ;
	p = *lst;
	if (!p)
	{
		new->next = NULL;
		*lst = new;
		return ;
	}
	new->next = p;
	*lst = new;
}
