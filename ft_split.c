/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 17:24:56 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/30 18:43:54 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	split_len(char const *s, char c)
{
	size_t	i;
	size_t	size;

	i = 0;
	size = 1;
	while (s[i] != '\0')
	{
		while (s[i] != '\0' && s[i] != c)
			i++;
		if (s[i] != '\0' && s[i] == c)
			size++;
		if (s[i] != '\0' && s[i] == c)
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
	size = split_len(s, c);
	result = (char **) ft_calloc(size, 1);
	if (result == NULL)
		return (NULL);
	i = 0;
	size = 0;
	while (s[i] != '\0')
	{
		start = i;
		while (s[i] != '\0' && s[i] != c)
			i++;
		if (s[i] != '\0' && s[i] == c)
			result[size++] = ft_substr(s, start, i++ - start);
	}
	result[size] = ft_substr(s, start, i - start);
	return (result);
}
