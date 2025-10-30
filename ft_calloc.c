/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 17:52:53 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/29 19:21:12 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "limits.h"
#include "stdlib.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	result_size;
	void	*result;

	result_size = nmemb * size;
	result = NULL;
	if (nmemb != 0 && size != result_size / nmemb)
		return (NULL);
	result = malloc(result_size);
	if (result != NULL)
		ft_bzero(result, result_size);
	return (result);
}
