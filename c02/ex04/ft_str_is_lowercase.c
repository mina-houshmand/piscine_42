/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 15:32:25 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/25 16:29:46 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}
/*
int main(void)
{
	char str[] = "hello";
	char str2[] = "Hello";
	char str3[]= "";
	
	printf("%d" , ft_str_is_lowercase(str));
	printf("%d" , ft_str_is_lowercase(str2));
	printf ("%d" , ft_str_is_lowercase(str3));

	return(0);
}*/
