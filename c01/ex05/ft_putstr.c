/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 10:09:12 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/21 11:10:12 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putstr(char *str)
{
	int	stringlength;

	stringlength = 0;
	while (str[stringlength] != '\0')
	{
		stringlength ++;
	}
	write (1, str, stringlength);
}
