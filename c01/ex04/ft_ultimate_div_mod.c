/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 13:09:37 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/05 14:19:41 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	c;
	int	d;

	c = *a;
	d = *b;
	*a = c / d;
	*b = c % d;
}
/*
int	main(void)
{
	int	i;
	int	j;

	i = 25;
	j = 5;
	ft_ultimate_div_mod(&i, &j);
	printf("%d", i);
	printf("%d", j);
}
*/
