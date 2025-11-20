/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/02 16:23:30 by mhoushma          #+#    #+#             */
/*   Updated: 2024/03/02 17:36:40 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	result;
	int	i;

	i = 1;
	result = 1;
	if (nb < 0)
	{
		return (0);
	}
	else if (nb == 0)
	{
		return (1);
	}
	while (nb >= i)
	{
		result = result * i;
		i++;
	}
	return (result);
}
/*
int	main(void)
{
	int nb;

	nb = -1;
	printf("%d\n" , ft_iterative_factorial(nb));
	return (0);
}*/
