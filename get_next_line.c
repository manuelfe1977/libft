/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 21:04:29 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/19 21:06:00 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_cut_line(char *bassin)
{
	int		i;
	int		j;
	char	*new_bassin;

	i = ft_strlen_ln(bassin);
	if (bassin[i] == '\0')
	{
		free(bassin);
		return (NULL);
	}
	new_bassin = ft_calloc(ft_strlen(bassin) - i + 1, sizeof(char));
	if (!new_bassin)
		return (NULL);
	i++;
	j = 0;
	while (bassin[i] != '\0')
	{
		new_bassin[j] = bassin[i];
		i++;
		j++;
	}
	free(bassin);
	new_bassin[j] = '\0';
	return (new_bassin);
}

static char	*ft_get_line(char *bassin)
{
	char	*line;
	int		i;

	if (bassin[0] == '\0')
		return (NULL);
	line = ft_calloc(ft_strlen_ln(bassin) + 2, sizeof(char));
	if (!line)
		return (NULL);
	i = 0;
	while (bassin[i] != '\0' && bassin[i] != '\n')
	{
		line[i] = bassin[i];
		i++;
	}
	if (bassin[i] != '\0' && bassin[i] == '\n')
	{
		line[i] = '\n';
		i++;
	}
	line[i] = '\0';
	return (line);
}

static char	*ft_join(char *bass, char *buf)
{
	char	*aux;

	if (!bass)
		bass = ft_calloc(1, 1);
	aux = ft_strjoin(bass, buf);
	free(bass);
	bass = NULL;
	return (aux);
}

static char	*ft_read_file(int fd, char *bassin)
{
	ssize_t			bytes;
	char			*buffer;

	buffer = ft_calloc(BUFFER_SIZE + 1, sizeof(char));
	if (!buffer)
	{
		free(bassin);
		return (NULL);
	}
	bytes = 1;
	while (!ft_strchr(buffer, '\n') && bytes > 0)
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes == -1)
		{
			free(buffer);
			free(bassin);
			return (NULL);
		}
		buffer[bytes] = '\0';
		bassin = ft_join(bassin, buffer);
	}
	free(buffer);
	return (bassin);
}

char	*get_next_line(int fd)
{
	static char	*bassin;
	char		*result;

	if (fd < 0 || BUFFER_SIZE < 1)
	{
		free(bassin);
		bassin = NULL;
		return (NULL);
	}
	bassin = ft_read_file(fd, bassin);
	if (!bassin)
		return (NULL);
	result = ft_get_line(bassin);
	bassin = ft_cut_line(bassin);
	return (result);
}
