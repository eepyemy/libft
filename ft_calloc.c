/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 17:52:53 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/29 18:31:05 by eepyemy          ###   ########.fr       */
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
	if ((nmemb == 0 && size != 0) || (nmemb != 0 && size == 0))
		result_size = nmemb + size;
	result = malloc(result_size);
	if (result != NULL)
		ft_bzero(result, result_size);
	return (result);
}
