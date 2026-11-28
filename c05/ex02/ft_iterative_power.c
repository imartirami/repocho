/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 16:29:06 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/18 16:37:55 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int powe)
{
	int	sum;

	sum = 1;
	if (powe < 0)
		return (0);
	else if (powe == 0)
		return (1);
	while (powe > 0)
	{
		sum *= nb;
		powe--;
	}
	return (sum);
}
/*

#include <stdio.h>

int	main(void)
{
	int	num;
	int	powe;

	num = 4;
	powe = 4;
	printf("%d", ft_iterative_power(num, powe));
	return (0);
}*/
