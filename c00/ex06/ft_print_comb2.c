/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/17 13:18:50 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/20 10:59:30 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb2(void)
{
	int	m;
    int	n;

	m = '0';
	while (m <= '9')
	{
		n = '0';	
		while (n <= '9')
		{
			int	i;
			int	j;

			i = '0';
			while (i <= '9')
			{
				j = '0';
				while (j <= '9')
			{
				write (1, &m, 1);
				write (1, &n, 1);
				write (1, " ", 1);
				write (1, &i, 1);
				write (1, &j, 1);
				write (1, ",", 1);
				j ++;
			}
				i ++;
			}
			n ++;
		}
		m ++;
	}
}

int	main(void)
{
	ft_print_comb2 ();
	return (0);
}
