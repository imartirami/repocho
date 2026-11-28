/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 16:29:06 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/18 16:37:55 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int powe)
{
	int	sum;

	sum = 1;
	if (powe < 0)
		return (0);
	else if (powe == 0)
		return (1);
	else
		return (nb * ft_recursive_power(nb, powe - 1));
}
/*
#include <stdio.h>

int	main(void)
{
	int	num;
	int	powe;

	num = 4;
	powe = 4;
	printf("%d", ft_recursive_power(num, powe));
	return (0);
}*/
