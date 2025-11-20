/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reader.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-jana <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 21:01:17 by aal-jana          #+#    #+#             */
/*   Updated: 2024/03/03 21:01:19 by aal-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft.h"


unsigned int count_non_empty_lines(int fd) {
    char buffer[BUFFER_SIZE];
    unsigned int bytes_read;
    int line_count;
    unsigned int in_line;
    unsigned int i;
    
    line_count = 0;
    in_line = 0;
    while ((bytes_read = read(fd, buffer, BUFFER_SIZE)) > 0) 
    {
        i = 0;
        while (i < bytes_read)
        {
            if (buffer[i] == '\n') {
                if (in_line) {
                    line_count++;
                    in_line = 0;
                }
            } 
            else if (buffer[i] != '\r' && buffer[i] != '\t' && buffer[i] != ' ') 
                in_line = 1;
            i++;
        }
    }
    return (line_count);
}

char	*ft_getnb(int fd)
{
	int	i;
	char	c[1];
	char	*str;

	str = malloc(sizeof(char) * MAX_STRING_LENGTH);
  	if (!str)
    	return (free(str),NULL);
	i = 0;
	read(fd, c, 1);
	while (c[0] == '\n')
		read(fd, c, 1);
	while (c[0] >= '0' && c[0] <= '9')
	{
		str[i] = c[0];
		read(fd, c, 1);
		i++;
	}
	return (str);
}

char	*ft_getval(int fd, char *c)
{
	int	i;
	char	*str;

	str = malloc(sizeof(char) * MAX_STRING_LENGTH);
  	if (!str)
    	return (free(str),NULL);
	i = 0;
  	while (c[0] == ' ')
		read(fd, c, 1);
	if (c[0] == ':')
		read(fd, c, 1);
	while (c[0] == ' ')
		read(fd, c, 1);
	while (c[0] != '\n' && c[0] != ' ')
	{
		str[i] = c[0];
		read(fd, c, 1);
		i++;
	}
  while (c[0] != '\n')
    read(fd, c,1);
  str[i] = '\0';
	return (str);
}

int  check_tmp(t_node *tab, char *tmp, unsigned int line_count)
{
  unsigned int i;

  if (!tmp)
  {
    i = 0;
    while (i < line_count)
    {
      free(tab[i].nb);
      free(tab[i].val);
      i++;
    }
    free(tab);
    return (1);
  }
  return (0);
}

int	make_tab(int fd, t_node *tab, char *c,unsigned int line_count)
{
	unsigned int	i;
	char *tmp;

	i = 0;
	while (i < line_count)
	{
		tmp = ft_getnb(fd);
		if (check_tmp(tab, tmp, line_count))
        	return (0);
    tab[i].nb = ft_strdup(ft_atoi(tmp));
    	free(tmp);
    	read (fd, c ,1);
    	tmp = ft_getval(fd, c);
      	if (check_tmp(tab, tmp, line_count))
        	return (0);
    	tab[i].val = ft_strdup(tmp);
    	free(tmp);
      // printf("tab[%d].nb = %s\n", i, tab[i].nb);
      // printf("tab[%d].val = %s\n", i, tab[i].val);
    	i++;
	}
  	return (1);
}

t_node	*process(char *file)
{
	  int	fd;
  	int done;
	  char	c[1];
	  t_node	*tab;
    unsigned int line_count;

	  fd = open(file, O_RDONLY);
  	if (fd == -1)
    	printf("Dict Error\n");
    line_count = count_non_empty_lines(fd);
    close(fd);
	  tab = malloc(sizeof(t_node) * (line_count + 1));
  	if (!tab)
    	return (free(tab),NULL);
    fd = open(file, O_RDONLY);
  	if (fd == -1)
    	printf("Dict Error\n");
  	done = make_tab(fd, tab, c, line_count);
    tab[line_count].nb = "";
    tab[line_count].val = "";
	  close(fd);
  	if (!done)
    	return (NULL);
	  return (tab);
}
