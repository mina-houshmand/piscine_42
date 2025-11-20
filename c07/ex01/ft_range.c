/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/04 17:24:38 by mhoushma          #+#    #+#             */
/*   Updated: 2024/03/06 09:53:27 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	size;
	int	*result;

	if (min >= max)
		return (0);
	size = max - min;
	result = (int *)malloc(sizeof(int) * (size));
	if (result == NULL)
	{
		return (NULL);
	}
	i = 0;
	while (max > min)
	{
		result[i] = min;
		min++;
		i++;
	}
	return (result);
}
/*
int	main(void)
{
	int	min = 2;
	int max = 8;
	int	*tab;
	int	i;
	int size;
	
	size = max - min;
	tab = ft_range(min, max);
	i = 0;
	while (i < size)
	{
		printf("%d", tab[i]);
		i++;
	}
	return (0);
}*/
