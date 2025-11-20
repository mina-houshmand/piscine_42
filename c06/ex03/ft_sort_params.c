/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/04 12:53:09 by mhoushma          #+#    #+#             */
/*   Updated: 2024/03/04 15:01:55 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print(char c)
{
	write (1, &c, 1);
}

void	ft_putstr(char *argv)
{
	int	i;

	i = 0;
	while (argv[i] != '\0')
	{
		ft_print(argv[i]);
		i++;
	}
	ft_print('\n');
}

int	ft_strcmp(char *argv1, char *argv2)
{
	while (*argv1 == *argv2 && *argv1)
	{
		argv1++;
		argv2++;
	}
	return (*argv1 - *argv2);
}

int	main(int argc, char *argv[])
{
	int		i;
	int		j;
	char	*temp;

	i = 1;
	while (++i <= argc)
	{
		j = 1;
		while (++j <= argc -1)
		{
			if (ft_strcmp(argv[j], argv[j - 1]) < 0)
			{
				temp = argv[j];
				argv[j] = argv[j - 1];
				argv[j - 1] = temp;
			}
		}
	}
	i = 0;
	while (++i < argc)
	{
		ft_putstr(argv[i]);
	}
	return (0);
}
