/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 17:50:33 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/28 11:23:45 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	str_length(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	dest_index;

	dest_index = str_length(dest);
	i = 0;
	while (src[i] != '\0')
	{
		dest[dest_index] = src[i];
		dest_index++;
		i++;
	}
	dest[dest_index] = '\0';
	return (dest);
}
/*
int main(void)
{
	char dest[20] = "hello ";
	char src[] = "how are you doing?";
	printf ("%s", ft_strcat(dest, src));
	return (0);
}*/
