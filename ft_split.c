/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 17:24:56 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/05 16:09:44 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
//#include <stdio.h>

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

// char	*malloc_fail_test(const char *s, size_t start, size_t len)
// {
// 	printf("%ld", len);
// 	printf("%ld", start);
// 	printf("%s", s);
// 	if (start > 7)
// 		return (NULL);
// 	else
// 		return (ft_strdup("hello"));
// }

static void	safe_init(char *elem, size_t ind, char ***tab, size_t size)
{
	size_t	i;

	i = 0;
	if (elem == NULL)
	{
		while (i < size)
			free((*tab)[i++]);
		free(*tab);
		*tab = NULL;
	}
	else
		(*tab)[ind] = elem;
}

char	**ft_split(char const *s, char c)
{
	size_t			start;
	size_t			i;
	size_t			size;
	char			**r;

	r = (char **) ft_calloc(split_len(s, c) + 1, sizeof(char *));
	i = 0;
	size = 0;
	while (s[i] != '\0' && r != NULL)
	{
		if (s[i] != '\0' && s[i] != c)
			start = i;
		if (s[i] != '\0' && s[i] != c)
			size++;
		while (s[i] != '\0' && s[i] != c)
			i++;
		if (i > 0)
			safe_init(ft_substr(s, start, i - start), size - 1, &r, size - 1);
		while (s[i] != '\0' && s[i] == c)
			i++;
	}
	if (r == NULL)
		return (NULL);
	return (r);
}
