/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:46:03 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/05 16:12:26 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#define BACKWARDS -1
#define FORWARD 1

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	void	*result;
	int		direction;

	if (dest == NULL && src == NULL)
		return (NULL);
	result = dest;
	direction = FORWARD;
	if (dest > src)
	{
		dest = (dest + n - 1);
		src = (src + n - 1);
		direction = BACKWARDS;
	}
	while (n > 0)
	{
		*((unsigned char *)dest) = *((unsigned char *)src);
		dest += direction;
		src += direction;
		n--;
	}
	return (result);
}
