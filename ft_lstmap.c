/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 20:39:11 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/02 21:17:10 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
// {
// 	t_list	*result;
// 	t_list	*node;
// 	//int		error;

// 	if (lst == NULL)
// 		return (NULL);
// 	result = ft_lstnew(f(lst->content));
// 	if (result == NULL)
// 		return (NULL);
// 	lst = lst->next;
// 	while (lst != NULL)
// 	{
// 		del(NULL); // remove later
// 		node = ft_lstnew(lst->content);
// 		if (node == NULL)
// 			return (NULL);
// 		lst = lst->next;
// 	}
// }
