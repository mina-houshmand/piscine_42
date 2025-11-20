/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkladis- <nkladis-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/24 13:28:19 by nkladis-          #+#    #+#             */
/*   Updated: 2024/02/25 18:00:04 by nkladis-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		ft_atoi(char *str);
int		ft_strlen(char *str);

int	check_args(int argc, char *argv[])
{
	if (argc != 2)
		return (1);
	if (ft_strlen(argv[1]) != 31)
		return (1);
	return (0);
}

int	*get_numbers(char *entries)
{
	int	*numbers;
	int	entries_idx;
	int	numbers_idx;

	numbers = malloc(sizeof(int) * 16);
	if (!numbers)
		return (0);
	numbers_idx = 0;
	entries_idx = -1;
	while (entries[++entries_idx])
	{
		if (entries[entries_idx] >= '0' && entries[entries_idx] <= '9')
			numbers[numbers_idx++] = ft_atoi(entries + entries_idx);
	}
	return (numbers);
}
