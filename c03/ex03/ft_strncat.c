/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:14:38 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/29 14:13:20 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	str_length(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	src_index;
	unsigned int	dest_index;

	dest_index = str_length(dest);
	src_index = 0;
	if (nb < 1)
	{
		return (dest);
	}
	while (src[src_index] != '\0' && src_index < nb)
	{
		dest[dest_index + src_index] = src[src_index];
		src_index++;
	}
	dest[dest_index + src_index] = '\0';
	return (dest);
}
/*
int main(void)
{
	char dest[20] = "1234";
	char src[] = "56789101112";
	printf ("%s" , ft_strncat(dest, src, 2));
	return (0);
}*/
