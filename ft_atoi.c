/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 21:31:57 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/27 01:04:20 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#define WHITESPACES "\v\f\t\r\n "
#define DOES 1
#define DOESNT 0
#define POSITIVE 1
#define NEGATIVE -1

static int	contains(char c, const char *s)
{
	while (*s != '\0')
	{
		if (c == *s)
			return (DOES);
		s++;
	}
	if (*s == c)
		return (DOES);
	return (DOESNT);
}

int	ft_atoi(const char *nptr)
{
	int	result;
	int	sign;

	sign = POSITIVE;
	result = 0;
	while (*nptr != '\0' && contains (*nptr, WHITESPACES) == DOES)
		nptr++;
	if (*nptr == '-')
		sign = NEGATIVE;
	if (*nptr == '-')
		nptr++;
	else if (*nptr == '+')
		nptr++;
	while (*nptr != '\0' && ft_isdigit(*nptr))
	{
		result = result * 10 + (*nptr - '0');
		nptr++;
	}
	return (sign * result);
}
