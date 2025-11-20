/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/17 13:26:51 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/19 18:57:20 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putcharacter(char character)
{
	write (1, &character, 1);
}

void	ft_putnbr(int nb)
{
	char	digitnum;

	if (nb >= 10)
	{
		ft_putnbr(nb / 10);
	}
	digitnum = '0' + nb % 10;
	write (1, &digitnum, 1);
}
