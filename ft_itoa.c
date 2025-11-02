/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 20:18:26 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/02 15:04:23 by eepyemy          ###   ########.fr       */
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

static int	nbr_len(int n)
{
	int	len;

	len = 1;
	if (n < 0)
	{
		len++;
		n = -(n / 10);
	}
	else
		n = n / 10;
	while (n > 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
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

	result = ft_calloc(nbr_len(n) + 1, sizeof(char));
	if (result == NULL)
		return (NULL);
	_itoa(result, n);
	return (result);
}
