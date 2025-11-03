/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 20:23:00 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/03 13:05:55 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*node;

	if (lst == NULL)
		return ;
	node = *lst;
	if (node == NULL)
		return ;
	if (node->next != NULL)
		ft_lstclear(&(node->next), del);
	ft_lstdelone(node, del);
	*lst = NULL;
}
