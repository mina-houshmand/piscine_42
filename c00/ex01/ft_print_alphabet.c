/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/17 11:02:55 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/19 18:32:49 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	char	characters;

	characters = 'a';
	while (characters <= 'z')
	{
		write (1, &characters, 1);
		characters ++;
	}
}
