/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/20 19:14:39 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/21 10:07:41 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	devide;
	int	remainder;

	if (b != 0)
	{
		devide = *a / *b;
		remainder = *a % *b;
		*a = devide;
		*b = remainder;
	}
}
