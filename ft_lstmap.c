/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <dorable.camus@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 00:57:44 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 03:14:08 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*last;
	t_list	*first;
	t_list	*new;

	if (!lst || !f || !del)
		return (NULL);
	first = NULL;
	last = NULL;
	while (lst)
	{
		new = ft_lstnew((*f)(lst->content));
		if (!new)
		{
			ft_lstclear(&first, del);
			return (NULL);
		}
		if (!first)
			first = new;
		else
			last->next = new;
		last = new;
		lst = lst->next;
	}
	return (first);
}
