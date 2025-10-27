/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 17:31:57 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/26 21:28:04 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// static t_size	min(t_size x, t_size y)
// {
// 	if (x > y)
// 		return (y);
// 	else
// 		return (x);
// }

char	*ft_strnstr(const char *big, const char *little, t_size len)
{
	t_size	i;
	t_size	little_len;

	i = 0;
	little_len = ft_strlen(little);
	while (big[i] != '\0' && len >= little_len)
	{
		if (ft_strncmp(big + i, little, little_len) == 0)
			return ((char *)(big + i));
		i++;
		len--;
	}
	if (big[0] == '\0' && little[0] == '\0')
		return ((char *)big);
	return ((void *)0);
}
