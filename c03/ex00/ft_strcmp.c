/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 15:24:28 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/28 10:56:44 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] != '\0' && s2[i] != '\0')
		i++;
	return (s1[i] - s2[i]);
}
/*
int main(void)
{
	char str1[] = "hello";
	char str2[] = "word";
	char str3[] = "hel";
	printf("%d" , ft_strcmp(str1, str2));
	printf("%d" , ft_strcmp(str1, str3));
	return (0);
}*/
