/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-jana <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 21:00:40 by aal-jana          #+#    #+#             */
/*   Updated: 2024/03/03 21:00:43 by aal-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft.h"
#include <stdio.h>
#include <unistd.h>

int ft_strcmp(char *s1, char *s2)
{
  int i;
  i = 0;
  while (s1[i] && s2[i] && s1[i] == s2[i])
    i++;
  return (s1[i] - s2[i]);
}

int ft_strlen(char *str)
{
  int len;

  len = 0;
  while (str[len])
    len++;
  return (len);
}
//
// double ft_pow(int base, int exp)
// {
//   double res;
//   res = 1;
//   while (exp > 0)
//   {
//     res *= base;
//     exp--;
//   }
//   return (res);
// }
//
double str_to_double(char *str)
{
  double res;
  int i;
  res = 0;
  i = 0;
  while (str[i])
  {
    res = res * 10 + (str[i] - 48);
    i++;
  }
  return (res);
}

char *str_make_10s(char c)
{
  char *str;
  str = malloc(sizeof(char) * 3);
  if (!str)
    return (free(str),NULL);
  str[0] = c;
  str[1] = '0';
  str[2] = '\0';
  return (str);
}

void print_digit(char *num, t_node *tab)
{
  int i;

  i = 0;
  while (ft_strcmp(tab[i].nb, num) != 0)
    i++;
  ft_putstr(tab[i].val);
}

void print_group(char *str, t_node *tab)
{
  int num;

  num = str_to_double(trem_start_zeros(str));
  if (ft_strlen(str) == 1)
  {
    print_digit(str, tab);
  }
  else if (ft_strlen(trem_start_zeros(str)) == 2)
  {
    if (num < 20)
    {
      print_digit(trem_start_zeros(str), tab);
    }
    else
    {
      print_digit(str_make_10s(str[0]), tab);
      if (num % 10 != 0)
      {
      write(1, " ", 1);
      print_digit(ft_strsub(str, 1, 1), tab);
      }
    }
  }
  else
  {
    print_group3(num,tab,str);
  }
}

void print_group3(int num, t_node *tab, char *str)
{
  char hundred[] = "100";
  if (num / 100 != 0)
  {
      print_digit(ft_strsub(str, 0, 1), tab);
      write(1, " ", 1);
      print_digit(hundred, tab);
  }
  if (num % 100 != 0)
  {
    if (num / 100 != 0)
      write(1, " ", 1);
    print_group(str + 1, tab);
  }
}

char  *ft_strsub(char *str, int start, int len)
{
  char *res;
  int i;
  i = 0;
  res = malloc(sizeof(char) * len + 1);
  while (i < len)
  {
    res[i] = str[start + i];
    i++;
  }
  res[i] = '\0';
  return (res);
}

char *make_1_with_zero(int group)
{
  char *res;
  int i;
  res = malloc(sizeof(char) * ((group * 3) + 1));
  if (!res)
    return (free(res),NULL);
  res[0] = '1';
  i = 1;
  while (i < ((group * 3) + 1))
  {
    res[i] = '0';
    i++;
  }
  res[i] = '\0';
  return (res);
}

void print_num(char *str, t_node *tab)
{
  int len = ft_strlen(str);
  int len_big = ft_strlen(biggest_num(tab));
  if (len >= len_big + 3)
  {
    ft_putstr("Dict Error");
    return ;
  }
  // clac how many group of 3
  int group = len / 3;
  int offset = len % 3;
  
  // // print the offset
  if (offset != 0)
  {
    print_group(ft_strsub(str, 0 , offset), tab);
    if (group != 0)
    {
      write(1, " ", 1);
      print_digit(make_1_with_zero(group), tab);
      write(1, " ", 1);
      // printf("space1\n");
    }
  }
  // // print the thousands or millions depend on group count
  while (group > 0)
  {
    print_group(ft_strsub(str, offset, 3), tab);
    if (group > 1 && str_to_double(ft_strsub(str, offset, 3)) != 0)
    {
      write(1, " ", 1);
      // printf("space3\n");
    }
    group--;
    if (group != 0 && str_to_double(ft_strsub(str, offset ,3)) != 0)
    {
      print_digit(make_1_with_zero(group), tab);
      write(1, " ", 1);
      // printf("space4\n");
    }
   offset += 3;
  }
}

int main(int argc, char **argv)
{
  t_node *tab;
  char *num;
  int fd;

	if (argc == 2)
	{
    fd = open("dict2.txt", O_RDONLY);
    if (fd == -1)
    {
      write(1, "Dict Error\n", 11);
      return (0);
    }
    if (ft_atoi(argv[1])[0] == '0' && ft_strlen(trem_start_zeros(ft_atoi(argv[1]))) == 0)
    {
      tab = process("dict2.txt");
      print_digit("0", tab);
      write(1, "\n", 1);
      free(tab);
      return (0);
    }
    num = trem_start_zeros(ft_atoi(argv[1]));
    if (ft_strlen(num) == 0)
    {
      write(1, "Error\n", 6);
			return (0);
    }
    // printf("num = %s\n",num);
		if (num[0] == '-')
		{
			write(1, "Error\n", 6);
			return (0);
		}
		tab = process("dict2.txt");
    print_num(num, tab);
    write(1, "\n", 1);
    free(tab);
    return (0);
	}
  if (argc == 3)
  {
    fd = open(argv[1],O_RDONLY);
    if (fd == -1)
    {
      write(1, "Dict Error\n", 11);
      return(0);
    }
    if (ft_atoi(argv[2])[0] == '0' && ft_strlen(trem_start_zeros(ft_atoi(argv[2]))) == 0)
    {
      tab = process(argv[1]);
      print_digit("0", tab);
      write(1, "\n", 1);
      free(tab);
      return (0);
    }
    tab = process(argv[1]);
    num = trem_start_zeros(ft_atoi(argv[2]));
    if (ft_strlen(num) == 0)
    {
      write(1, "Error\n", 6);
			return (0);
    }
		if (num[0] == '-')
		{
			write(1, "Error\n", 6);
      write(1, "\n", 1);
			return (0);
		}
    print_num(num, tab);
    write(1, "\n", 1);
    free(tab);
    return (0);
  }
  else
  {
    write(1, "Error\n", 6);
    return (0);
  }
	return (0);
}
