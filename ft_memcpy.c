/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:42:44 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/29 17:37:37 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <signal.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	void	*result;

	if (dest == NULL && src == NULL)
		return (NULL);
	result = dest;
	while (n > 0)
	{
		*((unsigned char *) dest) = *((unsigned char *) src);
		n--;
		src++;
		dest++;
	}
	return (result);
}
