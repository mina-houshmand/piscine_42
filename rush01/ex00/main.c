/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkladis- <nkladis-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/24 12:42:32 by nkladis-          #+#    #+#             */
/*   Updated: 2024/02/25 18:13:54 by nkladis-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	ft_putnbr(int nb);
void	ft_putchar(char c);
void	ft_putstr(char *str);
void	write_towers(int grid[4][4]);

int		*get_numbers(char *str);
int		check_args(int argc, char *args[]);
int		exec_towers(int grid[4][4], int pos, int entry[16]);
int		check_double(int grid[4][4], int pos, int num);
int		check_case(int grid[4][4], int pos, int entry[16]);
int		check_col_up(int grid[4][4], int pos, int entry[16]);
int		check_row_right(int grid[4][4], int pos, int entry[16]);
int		check_col_down(int grid[4][4], int pos, int entry[16]);
int		check_row_left(int grid[4][4], int pos, int entry[16]);

int	main(int argc, char *argv[])
{
	int	row;
	int	col;
	int	*entry;
	int	grid[4][4];

	row = -1;
	while (++row < 4)
	{
		col = -1;
		while (++col < 4)
			grid[row][col] = 0;
	}
	if (check_args(argc, argv))
	{
		ft_putstr("Error\n");
		return (0);
	}
	entry = get_numbers(argv[1]);
	if (exec_towers(grid, 0, entry))
		write_towers(grid);
	else
		ft_putstr("Error\n");
	free(entry);
	return (0);
}

void	write_towers(int grid[4][4])
{
	int	row;
	int	col;

	row = -1;
	while (++row < 4)
	{
		col = -1;
		while (++col < 4)
		{
			ft_putnbr(grid[row][col]);
			ft_putchar(' ');
		}
		ft_putchar('\n');
	}
}

int	exec_towers(int grid[4][4], int pos, int entry[16])
{
	int	row;
	int	col;
	int	tower_height;

	if (pos == 16)
		return (1);
	row = pos / 4;
	col = pos % 4;
	tower_height = 0;
	while (++tower_height <= 4)
	{
		if (!check_double(grid, pos, tower_height))
		{
			grid[row][col] = tower_height;
			if (!check_case(grid, pos, entry))
			{
				if (exec_towers(grid, pos + 1, entry))
					return (1);
			}
			else
				grid[row][col] = 0;
		}
	}
	return (0);
}

int	check_case(int grid[4][4], int pos, int entry[16])
{
	if (check_row_left(grid, pos, entry))
		return (1);
	if (check_row_right(grid, pos, entry))
		return (1);
	if (check_col_down(grid, pos, entry))
		return (1);
	if (check_col_up(grid, pos, entry))
		return (1);
	return (0);
}
