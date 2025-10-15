/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:46:03 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/15 16:46:03 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, t_size n)
{
	void	*result;
	t_size	i;

	result = dest;
	dest = (dest + n - 1);
	src = (src + n - 1);
	i = 0;
	while (i < n)
	{
		*((char *)dest) = *((char *)src);
		i++;
		dest--;
		src--;
	}
	return (result);
}
