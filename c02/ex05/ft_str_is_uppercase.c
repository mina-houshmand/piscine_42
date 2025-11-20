/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 16:31:02 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/25 16:53:51 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'A' && str[i] <= 'Z'))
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
	char str[] = "HELLO";
	char str2[] = "Hello";
	char str3[] = "";
	printf ("%d" , ft_str_is_uppercase(str));
	printf ("%d" , ft_str_is_uppercase(str2));
	printf ("%d" , ft_str_is_uppercase(str3));
	return(0);
}*/
