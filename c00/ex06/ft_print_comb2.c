/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 11:54:18 by ignmarti          #+#    #+#             */
/*   Updated: 2025/10/31 12:05:53 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_integers(int x, int y)
{
	char	v1;
	char	v2;
	char	v3;
	char	v4;

	v1 = x / 10 + '0';
	v2 = x % 10 + '0';
	v3 = y / 10 + '0';
	v4 = y % 10 + '0';
	ft_putchar(v1);
	ft_putchar(v2);
	ft_putchar(' ');
	ft_putchar(v3);
	ft_putchar(v4);
}

void	ft_print_comb2(void)
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	while (x <= 98)
	{
		y = x + 1;
		while (y <= 99)
		{
			if (!(x == 98 && y == 99))
			{
				ft_print_integers(x, y);
				ft_putchar(',');
				ft_putchar(' ');
			}
			else
			{
				ft_print_integers(x, y);
			}
			y++;
		}
		x++;
		y = 0;
	}
}

int	main(void)
{
	ft_print_comb2();
	return (0);
}
