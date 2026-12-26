/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 03:40:50 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/25 22:31:42 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static char	*ft_read_fd(int fd, char *stash, ssize_t i, t_data *stack)
{
	char	*buffer;
	char	*tmp;

	buffer = malloc(sizeof(char) * ((size_t)BUFFER_SIZE + 1));
	if (buffer == NULL)
		ft_error(stash, NULL, stack);
	while (i)
	{
		i = read(fd, buffer, BUFFER_SIZE);
		if (i == -1)
			ft_error(stash, buffer, stack);
		buffer[i] = '\0';
		tmp = ft_strjoin(stash, buffer, stack);
		free(stash);
		stash = tmp;
		if (i == 0)
			break ;
		i = ft_strchr(buffer);
	}
	free(buffer);
	return (stash);
}

static char	*ft_get_line(char *stash, t_data *stack)
{
	char	*line;
	size_t	i;
	size_t	n;

	n = 0;
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (stash[i] == '\n')
		i++;
	line = malloc(sizeof(char) * ((size_t)i + 1));
	if (line == NULL)
		ft_error(stash, NULL, stack);
	while (n < i)
	{
		line[n] = stash[n];
		n++;
	}
	line[i] = '\0';
	return (line);
}

static char	*ft_trim(char *stash, char *line, t_data *stack)
{
	size_t	i;
	size_t	n;
	char	*str;

	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (stash[i] == '\n')
		i++;
	n = 0;
	while (stash[i + n])
		n++;
	if (n == 0)
		return (NULL);
	str = malloc(sizeof(char) * ((size_t)n + 1));
	if (str == NULL)
		ft_error(stash, line, stack);
	n = 0;
	while (stash[i + n])
	{
		str[n] = stash[i + n];
		n++;
	}
	str[n] = '\0';
	return (str);
}

char	*get_next_line(int fd, t_data *stack)
{
	static char	*stash;
	char		*tmp;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		ft_error(stash, NULL, stack);
	stash = ft_read_fd(fd, stash, 1, stack);
	if (stash[0] == '\0')
		return (stash);
	line = ft_get_line(stash, stack);
	tmp = ft_trim(stash, line, stack);
	free(stash);
	stash = tmp;
	return (line);
}
