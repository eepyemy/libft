/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 20:18:26 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/01 17:31:14 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "limits.h"

static void	append(char c, char *s)
{
	while (*s != '\0')
		s++;
	*s = c;
}

static char	*_itoa(char *result, int n)
{
	if (n % 10 == n)
	{
		if (n < 0)
			append('-', result);
		if (n < 0)
			n = -n;
		append('0' + n, result);
		if (result == NULL)
			return (NULL);
	}
	else
	{
		_itoa(result, n / 10);
		if (n < 0)
			_itoa(result, -(n % 10));
		else
			_itoa(result, (n % 10));
	}
	return (result);
}

char	*ft_itoa(int n)
{
	char	*result;

	result = ft_calloc(12, sizeof(char));
	_itoa(result, n);
	if (result == NULL)
		return (NULL);
	else
		return (result);
}
