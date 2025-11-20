/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/22 14:55:01 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/29 11:26:13 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_uppercase_alphabet(char c)
{
	return (c >= 'A' && c <= 'Z');
}

int	is_lower_alphabet(char c)
{
	return (c >= 'a' && c <= 'z');
}

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(is_uppercase_alphabet(str[i]) || is_lower_alphabet(str[i])))
			return (0);
		i++;
	}
	return (1);
}

/*
int	main(void)
{
	char stralphabetic[12] = "hello";
	char strotherchar[13] = "./world";

	printf("%d\n", ft_str_is_alpha(stralphabetic));
  	printf("%d\n", ft_str_is_alpha(strotherchar));
	return(0);
}*/
