/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_util.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-jana <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 21:00:31 by aal-jana          #+#    #+#             */
/*   Updated: 2024/03/03 21:00:33 by aal-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft.h"
#include <stdio.h>
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		i;
	int		len;
	char		*dst;

	len = 0;
	while (src[len] != '\0')
		len++;
	if (!(dst = (char *)malloc(sizeof(char) * (len + 1))))
		return (0);
	i = 0;
	while (i < len)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}

char  *ft_strcpy(char *dest, char *str)
{
  int i;

  i = 0;
  while (str[i] != '\0')
  {
    dest[i] = str[i];
    i++;
  }
  dest[i] = '\0';
  return dest;
}

char	*ft_atoi(const char *str)
{
	char	*res;
  int i;
  int j;

  i = 0;
  j = 0;
	res = (char *) malloc(sizeof(char) * MAX_DIGIT + 1);
  if (!res)
    return (free(res),NULL);
	while (str[j] && (str[j] == ' ' || str[j] == '\n' || str[j] == '\t' ||
			str[j] == '\v' || str[j] == '\f' || str[j] == '\r'))
    j++;
	if (str[j] == '-')
  {
    res[i] = '-';
    i++;
  }
	if (str[j] == '-' || str[j] == '+')
    j++;
	while (str[j] && str[j] >= '0' && str[j] <= '9')
	{
    res[i] = str[j];
    i++;
    j++;
	}
  if (str[j] == '.')
  {
    return ft_strsub(res, j, 1);
    free (res);
  }
  res[i] = '\0';
	return (res);
}

char *trem_start_zeros(char *str)
{
  int i;
  int j;
  char *res;
  i = 0;
  while (str[i] == '0')
    i++;
  res = (char *) malloc(sizeof(char) * (MAX_DIGIT - i + 1));
  if (!res)
    return (free(res),NULL);
  j = 0;
  while (str[i])
  {
    res[j] = str[i];
    i++;
    j++;
  }
  res[j] = '\0';
  return (res);
}

void	ft_putstr(char *str)
{
	int i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

char *biggest_num(t_node *tab)
{
  int i;
  char *str;

  i = 0;
  str = (char *) malloc (sizeof(char) * MAX_DIGIT);
  if (!str)
    return (free(str),NULL);
  str[0] = '\0';
  while (tab[i].val && tab[i].nb)
  {
    if (ft_strlen(tab[i].nb) > ft_strlen(str))
        ft_strcpy(str,tab[i].nb);
    i++;
  }
  return (str);
}
