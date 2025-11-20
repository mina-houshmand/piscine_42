/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 17:36:11 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/29 12:29:59 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (n && s1[i] && s1[i] == s2[i])
	{
		i++;
		n--;
	}
	if (!n)
		return (0);
	return (s1[i] - s2[i]);
}
/*
int main() {
    char str1[] = "Nick";
    char str2[] = "Nick";
    unsigned int n = 4;

    int result = ft_strncmp(str1, str2, n);

    if (result == 0) {
        printf("The first %u characters are equal.\n", n);
    } else if (result < 0) {
        printf("str1 is lexicographically smaller than str2.\n");
    } else {
        printf("str1 is lexicographically greater than str2.\n");
    }

    return 0;
}*/
