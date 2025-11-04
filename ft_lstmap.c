/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 20:39:11 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/03 18:54:27 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*guarded(t_list *elem, t_list **lst, void (*del)(void *))
{
	if (elem == NULL)
		return (ft_lstclear(lst, del), NULL);
	return (elem);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*result;
	t_list	*node;
	t_list	*tempo;
	void	*content;

	if (lst == NULL)
		return (NULL);
	content = f(lst->content);
	result = ft_lstnew(content);
	if (result == NULL)
		return (del(content), NULL);
	lst = lst->next;
	node = result;
	while (lst != NULL)
	{
		content = f(lst->content);
		tempo = guarded(ft_lstnew(content), &result, del);
		if (tempo == NULL)
			return (del(content), NULL);
		node->next = tempo;
		node = node->next;
		lst = lst->next;
	}
	return (result);
}
