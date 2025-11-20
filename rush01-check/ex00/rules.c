/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkladis- <nkladis-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/24 14:16:30 by nkladis-          #+#    #+#             */
/*   Updated: 2024/02/25 16:53:40 by nkladis-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_double(int tab[4][4], int pos, int num)
{
	int	x;
	int	row;
	int	col;

	x = -1;
	row = pos / 4;
	col = pos % 4;
	while (++x < row)
	{
		if (tab[x][col] == num)
			return (1);
	}
	x = -1;
	while (++x < col)
	{
		if (tab[row][x] == num)
			return (1);
	}
	return (0);
}

int	check_col_up(int tab[4][4], int pos, int entry[16])
{
	int	x;
	int	row;
	int	col;
	int	max_height;
	int	visible_towers;

	x = -1;
	max_height = 0;
	visible_towers = 0;
	row = pos / 4;
	col = pos % 4;
	if (row == 3)
	{
		while (++x < 4)
		{
			if (tab[x][col] > max_height)
			{
				max_height = tab[x][col];
				visible_towers++;
			}
		}
		if (entry[col] != visible_towers)
			return (1);
	}
	return (0);
}

int	check_row_right(int tab[4][4], int pos, int entry[16])
{
	int	x;
	int	row;
	int	col;
	int	max_height;
	int	visible_towers;

	x = 4;
	row = pos / 4;
	col = pos % 4;
	max_height = 0;
	visible_towers = 0;
	if (col == 3)
	{
		while (--x >= 0)
		{
			if (tab[row][x] > max_height)
			{
				max_height = tab[row][x];
				visible_towers++;
			}
		}
		if (entry[12 + row] != visible_towers)
			return (1);
	}
	return (0);
}

int	check_col_down(int tab[4][4], int pos, int entry[16])
{
	int	x;
	int	row;
	int	col;
	int	max_height;
	int	visible_towers;

	x = 4;
	row = pos / 4;
	col = pos % 4;
	max_height = 0;
	visible_towers = 0;
	if (row == 3)
	{
		while (--x >= 0)
		{
			if (tab[x][col] > max_height)
			{
				max_height = tab[x][col];
				visible_towers++;
			}
		}
		if (entry[4 + col] != visible_towers)
			return (1);
	}
	return (0);
}

int	check_row_left(int tab[4][4], int pos, int entry[16])
{
	int	x;
	int	row;
	int	col;
	int	max_height;
	int	visible_towers;

	x = -1;
	row = pos / 4;
	col = pos % 4;
	max_height = 0;
	visible_towers = 0;
	if (col == 3)
	{
		while (++x < 4)
		{
			if (tab[row][x] > max_height)
			{
				max_height = tab[row][x];
				visible_towers++;
			}
		}
		if (entry[8 + row] != visible_towers)
			return (1);
	}
	return (0);
}
