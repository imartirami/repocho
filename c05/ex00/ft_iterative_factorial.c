/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 16:29:06 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/18 16:37:55 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	sum;
	int	i;

	i = nb - 1;
	sum = 0;
	if (nb < 0)
		return (0);
	while (i > 0)
	{
		sum = nb * i;
		nb = sum;
		i--;
	}
	return (nb);
}
/*
#include <stdio.h>

int	main(void)
{
	int	num;

	num = 6;
	printf("%d", ft_iterative_factorial(num));
	return (0);
}*/
