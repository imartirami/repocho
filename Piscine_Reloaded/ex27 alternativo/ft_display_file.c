/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 14:26:55 by ignmarti          #+#    #+#             */
/*   Updated: 2025/12/24 14:27:08 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int	main(int argc, char **argv)
{
	int	fd;
	int	bytes;
	char	buffer[1024];
	
	if (argc <= 1)
	{
		write(2, "File name missing.\n", 19);
		return (1);
	}
	else if (argc > 2)
	{
		write(2, "Too many arguments.\n", 20);
		return (1);
	}
	fd = open(argv[1], O_RDONLY);
    	if (fd == -1)
	{
		write(2, "Cannot read file.\n", 18);
		return (1);
	}
	bytes = read(fd, buffer, sizeof(buffer) - 1);
	if (bytes == -1)
	{
		write(2, "Cannot read file.\n", 18);
		return (1);
	}
	buffer[bytes] = '\0';
	write(1, buffer, bytes);
	close(fd);
	return (0);
}
