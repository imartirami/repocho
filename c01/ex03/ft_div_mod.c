/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:47:45 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/05 13:05:31 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/*
int	main(void)
{
	int	a;
	int	b;
	int	resultado_division;
	int	resto_division;

	a = 25;
	b = 5;
	ft_div_mod(a, b, &resultado_division, &resto_division);
	printf("%d", a);
	printf("%d", b);
	printf("%d", resultado_division);
	printf("%d", resto_division);
	return (0);
}*/
