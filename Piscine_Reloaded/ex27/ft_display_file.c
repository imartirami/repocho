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

void	display_file(int fd);

void	ft_error_arg(int cod)
{
	if (cod <= 1)
		write(2, "File name missing.\n", 19);
	else if (cod > 2)
		write(2, "Too many arguments.\n", 20);
}

int	main(int argc, char **argv)
{
	int		fd;

	if (argc <= 1 || argc > 2)
	{
		ft_error_arg(argc);
		return (1);
	}
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
	{
		write(2, "Cannot read file.\n", 18);
		return (1);
	}
	display_file(fd);
	close(fd);
	return (0);
}
