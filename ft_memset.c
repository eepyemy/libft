/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 18:39:15 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/23 14:16:45 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, t_size n)
{
	t_size	i;
	void	*result;

	i = 0;
	result = s;
	while (i < n)
	{
		*((unsigned char *) s) = (unsigned char) c;
		i++;
		s++;
	}
	return (result);
}
