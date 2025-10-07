/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttrossea <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:03:14 by ttrossea          #+#    #+#             */
/*   Updated: 2025/09/20 16:51:18 by ttrossea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tofree;
	t_list	*p;

	if (!lst || !del)
		return ;
	p = *lst;
	if (!p)
		return ;
	while (p)
	{
		del(p->content);
		tofree = p;
		p = p->next;
		free(tofree);
	}
	*lst = NULL;
}
