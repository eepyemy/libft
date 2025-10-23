/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:42:44 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/23 17:41:40 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <signal.h>

void	*ft_memcpy(void *dest, const void *src, t_size n)
{
	void	*result;

	result = dest;
	if (dest == (void *)0 || src == (void *)0)
		return (raise(SIGSEGV), (void *)0);
	while (n > 0)
	{
		*((unsigned char *) dest) = *((unsigned char *) src);
		n--;
		src++;
		dest++;
	}
	return (result);
}
