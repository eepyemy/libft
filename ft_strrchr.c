/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 19:43:41 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/29 17:03:40 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	len;

	len = ft_strlen(s);
	s = s + len;
	if ((char) c == *s)
		return ((char *) s);
	if (len > 0)
		s--;
	while (len > 0)
	{
		if (*s == (char) c)
			return ((char *) s);
		s--;
		len--;
	}
	return ((void *)0);
}
