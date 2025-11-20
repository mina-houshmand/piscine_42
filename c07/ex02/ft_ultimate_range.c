/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/04 18:32:42 by mhoushma          #+#    #+#             */
/*   Updated: 2024/03/05 09:31:41 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	size;
	int	*array;

	size = max - min;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	array = (int *)malloc(sizeof(int) * (size));
	if (!array)
	{
		*range = NULL;
		return (-1);
	}
	i = 0;
	while (min < max)
	{
		array[i] = min;
		min++;
		i++;
	}
	*range = array;
	return (i);
}
/*
int main(void)
{
	int min = 2;
	int max = 8;
	int *ptr;
	int tab[2000];
	int result;
	int **ptr2;
	ptr = tab;
	ptr2 = &ptr;
	result = ft_ultimate_range(ptr2, min, max);
	printf("%d", result);
	return (0);
}*/
