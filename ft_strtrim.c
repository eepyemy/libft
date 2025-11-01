/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 16:23:45 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/01 16:05:33 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "limits.h"
#define IS_PART 1
#define NOT_PART 0

static int	part_of(char const *set, char c)
{
	while (*set != '\0')
	{
		if (*set == c)
			return (IS_PART);
		set++;
	}
	if (*set == c)
		return (IS_PART);
	return (NOT_PART);
}

static void	swap(size_t *x, size_t *y)
{
	size_t	temp;

	temp = *x;
	*x = *y;
	*y = temp;
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*result;
	size_t	start;
	size_t	len;
	size_t	i;

	// change backwards i behaviour via i shoul dnot run past start
	i = 0;
	start = ft_strlen(s1);
	while (s1[i] != '\0' && part_of(set, s1[i]) == IS_PART)
		i++;
	if (s1[i] != '\0' && part_of(set, s1[i]) == NOT_PART)
		swap(&i, &start);
	if (i != 0)
		i--;
	while (i != ULLONG_MAX && part_of(set, s1[i]) == IS_PART)
		i--;
	if (i == ULONG_MAX)
		len = 0;
	else
		len = i - start + 1;
	result = ft_calloc(len + 1, 1);
	if (result != NULL)
		ft_memcpy(result, s1 + start, len);
	else
		return (NULL);
	return (result);
}
