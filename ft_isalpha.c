/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eepyemy <emy.ict@proton.me>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 15:32:00 by eepyemy           #+#    #+#             */
/*   Updated: 2025/10/13 20:12:34 by eepyemy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	char	character;

	character = (char) c;
	if (character >= 'A' && character <= 'Z')
		return (1);
	if (character >= 'a' && character <= 'z')
		return (1);
	return (0);
}
