/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 18:03:48 by ignmarti          #+#    #+#             */
/*   Updated: 2025/12/15 18:04:01 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

int	ft_sqrt(int nb)
{
	int	sq;

	sq = nb;
	if (nb <= 0)
		return (0);
	while (sq > 0)
	{
		if (nb == sq * sq)
			return (sq);
		sq--;
	}
	return (0);
}
/*
int	main(void)
{
	printf("%d", ft_sqrt(81));
	return (0);
}*/
