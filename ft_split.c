/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 17:24:56 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/01 17:18:11 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "stdlib.h"

static size_t	split_len(char const *s, char c)
{
	size_t	i;
	size_t	size;

	i = 0;
	size = 0;
	while (s[i] != '\0')
	{
		if (s[i] != '\0' && s[i] != c)
			size++;
		while (s[i] != '\0' && s[i] != c)
			i++;
		while (s[i] != '\0' && s[i] == c)
			i++;
	}
	return (size);
}

char	**ft_split(char const *s, char c)
{
	size_t			start;
	size_t			i;
	size_t			size;
	char			**result;

	i = 0;
	result = (char **) ft_calloc(split_len(s, c) + 1, sizeof(char *));
	if (result == NULL)
		return (free(result), NULL);
	i = 0;
	size = 0;
	while (s[i] != '\0')
	{
		if (s[i] != '\0' && s[i] != c)
			start = i + ((size++) * 0);
		while (s[i] != '\0' && s[i] != c)
			i++;
		if (i > 0)
			result[size - 1] = ft_substr(s, start, i - start);
		while (s[i] != '\0' && s[i] == c)
			i++;
	}
	return (result);
}
