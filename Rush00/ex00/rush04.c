/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brigollo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 10:49:30 by brigollo          #+#    #+#             */
/*   Updated: 2025/11/01 12:26:33 by brigollo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_putchar_err(void);

void	initial_line_print(int x)
{
	int	col_nb;

	col_nb = 0;
	while (col_nb <= x - 1)
	{
		if (col_nb == 0)
		{
			ft_putchar('A');
			if (col_nb == x - 1)
				ft_putchar('\n');
		}
		else if (col_nb == x - 1)
		{
			ft_putchar('C');
			ft_putchar('\n');
		}
		else
			ft_putchar('B');
		col_nb++;
	}
}

void	final_line_print(int x)
{
	int	col_nb;

	col_nb = 0;
	while (col_nb <= x - 1)
	{
		if (col_nb == 0)
		{
			ft_putchar('C');
			if (col_nb == x - 1)
				ft_putchar('\n');
		}
		else if (col_nb == x - 1)
		{
			ft_putchar('A');
			ft_putchar('\n');
		}
		else
			ft_putchar('B');
		col_nb++;
	}
}

void	middle_line_print(int x)
{
	int	col_nb;

	col_nb = 0;
	while (col_nb <= x - 1)
	{
		if (col_nb == 0)
		{
			ft_putchar('B');
			if (col_nb == x - 1)
				ft_putchar('\n');
		}
		else if (col_nb == x - 1)
		{
			ft_putchar('B');
			ft_putchar('\n');
		}
		else
			ft_putchar(' ');
		col_nb++;
	}
}

void	rush(int x, int y)
{
	int	line_nb;

	if (x <= 0 || y <= 0)
	{
		ft_putchar_err();
		ft_putchar('\n');
		return ;
	}
	line_nb = 0;
	while (line_nb <= y - 1)
	{
		if (line_nb == 0)
			initial_line_print (x);
		else if (line_nb == y - 1)
			final_line_print (x);
		else
			middle_line_print (x);
		line_nb++;
	}
}
