/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-jana <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 17:40:24 by aal-jana          #+#    #+#             */
/*   Updated: 2024/03/03 17:46:39 by aal-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_H
# define FT_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>

# define MAX_STRING_LENGTH 128
# define BUFFER_SIZE 1024
# define MAX_DIGIT 101

typedef struct s_node
{
	char	*nb;
	char	*val;
}		t_node;

char			*ft_atoi(const char *str);
char			*trem_start_zeros(char *str);
char			*ft_strdup(char *src);
int				ft_strlen(char *str);
void			ft_putstr(char *str);
char			*ft_strcpy(char *dest, char *str);
char			*ft_getnb(int fd);
char			*ft_getval(int fd, char *c);
t_node			*process(char *file);
int				ft_strlen(char *str);
double			str_to_double(char *str);
void			print_digit(char *num, t_node *tab);
void			print_group(char *str, t_node *tab);
void			print_group3(int num, t_node *tab, char *str);
double			ft_pow(int base, int exp);
char			*ft_strsub(char *str, int start, int len);
unsigned int	count_non_empty_lines(int fd);
char			*biggest_num(t_node *tab);

#endif
