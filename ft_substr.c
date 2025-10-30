/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:21:07 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/30 15:57:19 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	l;
	char	*result;

	l = ft_strlen(s);
	if (l >= start)
		l = ft_strlen(s + start);
	else
		l = 0;
	if (l > len)
		l = len;
	result = ft_calloc(l + 1, 1);
	if (result == NULL)
		return (NULL);
	ft_memcpy(result, s + start, l);
	return (result);
}
