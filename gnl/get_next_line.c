/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 23:54:08 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/11/23 23:54:22 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*free_malloc(char **ptr)
{
	free(*ptr);
	*ptr = NULL;
	return (NULL);
}

char	*update_buffer(char *buff)
{
	char	*ptr;
	char	*new_buffer;
	int		length;

	ptr = ft_strchr(buff, '\n');
	if (!ptr)
	{
		new_buffer = NULL;
		return (free_malloc(&buff));
	}
	length = ptr - buff + 1;
	if (!buff[length])
		return (free_malloc(&buff));
	new_buffer = ft_substr(buff, length, ft_strlen(buff) - length);
	free(buff);
	if (!new_buffer)
		return (NULL);
	return (new_buffer);
}

char	*extract_line(char *buff)
{
	char	*ptr;
	char	*line;
	int		length;

	ptr = ft_strchr(buff, '\n');
	length = ptr - buff + 1;
	line = ft_substr(buff, 0, length);
	if (!line)
		return (NULL);
	return (line);
}

char	*read_file(int fd, char *buff)
{
	char	*reader;
	int		read_b;

	read_b = 1;
	reader = (char *)malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!reader)
		return (free_malloc(&buff));
	reader[0] = 0;
	while (read_b > 0 && !ft_strchr(reader, '\n'))
	{
		read_b = read(fd, reader, BUFFER_SIZE);
		if (read_b > 0)
		{
			reader[read_b] = 0;
			buff = ft_strjoin(buff, reader);
			if (!buff)
				return (free_malloc(&reader));
		}
	}
	free(reader);
	if (read_b < 0)
		return (free_malloc(&buff));
	return (buff);
}

char	*get_next_line(int fd)
{
	static char	*buffs[FILES_DES];
	char		*line;

	if (fd < 0)
		return (NULL);
	if (!buffs[fd] || !ft_strchr(buffs[fd], '\n'))
		buffs[fd] = read_file(fd, buffs[fd]);
	if (!(buffs[fd]))
		return (NULL);
	line = extract_line(buffs[fd]);
	if (!line)
		return (free_malloc(buffs));
	buffs[fd] = update_buffer(buffs[fd]);
	return (line);
}
