/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/27 13:23:33 by mhoushma          #+#    #+#             */
/*   Updated: 2024/02/29 17:13:48 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	str_length(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

unsigned	int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	src_length;
	unsigned int	dest_length;
	unsigned int	total_length;

	dest_length = str_length(dest);
	src_length = str_length(src);
	i = 0;
	if (size <= dest_length)
	{
		return (dest_length + src_length);
	}
	while (src[i] != '\0' && dest_length + i < size - 1)
	{
		dest[dest_length + i] = src[i];
		i++;
	}
	dest[dest_length + i] = '\0';
	total_length = dest_length + src_length;
	return (total_length);
}
/*
int main(void)
{
	char dest[30] = "123";
	char src[] = "4567890";
	printf("%u" , ft_strlcat(dest, src, sizeof(dest)));
	return (0);
}*/
