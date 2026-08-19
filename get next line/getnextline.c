/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   getnextline.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absulema <absulema@student.42london.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 01:14:01 by absulema          #+#    #+#             */
/*   Updated: 2026/03/03 01:14:09 by absulema         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
#include <stdio.h>

#ifndef BUFFER_SIZE
#define BUFFER_SIZE 42
#endif

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE];
	char		*line;
	int			i;
	int			bytes_read;
	char		*temp;
	int			line_len;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	
	line = malloc(1);
	if (!line)
		return (NULL);
	line[0] = '\0';
	i = 0;
	
	while (1)
	{
		if (buffer[i] == '\0')
		{
			bytes_read = read(fd, buffer, BUFFER_SIZE);
			if (bytes_read <= 0)
			{
				if (line[0] == '\0')
				{
					free(line);
					return (NULL);
				}
				return (line);
			}
			buffer[bytes_read] = '\0';
			i = 0;
		}
		if (buffer[i] == '\n')
		{
			line_len = strlen(line);
			temp = malloc(line_len + 2);
			if (!temp)
				return (free(line), NULL);
			strcpy(temp, line);
			temp[line_len] = '\n';
			temp[line_len + 1] = '\0';
			free(line);
			return (temp);
		}
		line_len = strlen(line);
		temp = malloc(line_len + 2);
		if (!temp)
			return (free(line), NULL);
		strcpy(temp, line);
		temp[line_len] = buffer[i];
		temp[line_len + 1] = '\0';
		free(line);
		line = temp;
		i++;
	}
	free(buffer);
	close(fd);
	return (line);
}
int main(void)
{
    int fd = open("example.txt", O_RDONLY);
    char *line;

    while ((line = get_next_line(fd)) != NULL)
    {
	printf("%s", line);
	free(line);
    }
    free(line);
    close(fd);
    return 0;
}