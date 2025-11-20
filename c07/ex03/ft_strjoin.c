/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/05 14:15:07 by mhoushma          #+#    #+#             */
/*   Updated: 2024/03/06 10:46:09 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include <stdio.h>
int	str_length(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

void	str_cat(char *dest, char *src)
{
	int	i;
	int	dest_length;

	i = 0;
	dest_length = str_length(dest);
	while (src[i] != '\0')
	{
		dest[dest_length + i] = src[i];
		i++;
	}
	dest[dest_length + i] = '\0';
}

char	*allocation(int size, char **strs, char *sep, int total_str)
{
	int		i;
	int		sep_length;
	char	*result;

	sep_length = str_length(sep);
	result = (char *)malloc(total_str + ((size - 1) * sep_length) + 1);
	if (result == NULL)
		return (NULL);
	i = 0;
	while (i < size)
	{
		str_cat(result, strs[i]);
		if (i < size - 1)
			str_cat(result, sep);
		i++;
	}
	return (result);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*empty_str;
	int		i;
	int		total_str;
	char	*result;

	total_str = 0;
	if (size == 0)
	{
		empty_str = (char *)malloc(1);
		empty_str[0] = '\0';
		return (empty_str);
	}
	i = 0;
	while (i < size)
	{
		total_str += str_length(strs[i]);
		i++;
	}
	result = allocation(size, strs, sep, total_str);
	return (result);
}

int main(void)
{
    char *strings[] = {"Hello", "world", "this", "is", "mina"};
    char *separator = " ";
    char *result;
    int size;

	size = 5;
    result = ft_strjoin(size, strings, separator);
	printf("%s", result);
	return (0);
}
