/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/23 12:19:29 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/29 11:27:18 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	i;

	if (str[0] == '\0')
	{
		return (1);
	}
	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] < '0') || (str[i] > '9'))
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
	char string[]="hello";
	char digit[]="123456";
	char digit2[3]="";

	printf("%d\n" , ft_str_is_numeric(string));
	printf("%d\n" , ft_str_is_numeric(digit));
	printf("%d\n" , ft_str_is_numeric(digit2));

	return (0);
}*/
