/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:39:14 by eepyemy           #+#    #+#             */
/*   Updated: 2025/11/02 16:00:34 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

void	ft_putnbr_fd(int n, int fd)
{
	char	digit;

	if (n % 10 == n)
	{
		if (n < 0)
			write(fd, "-", 1);
		if (n < 0)
			n = -n;
		digit = '0' + n;
		write(fd, &digit, 1);
	}
	else
	{
		ft_putnbr_fd(n / 10, fd);
		if (n < 0)
			ft_putnbr_fd(-(n % 10), fd);
		else
			ft_putnbr_fd((n % 10), fd);
	}
}
