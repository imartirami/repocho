/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 16:29:06 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/18 16:37:55 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	sum;
	
	sum = 1;
	if (nb < 0)
		return (-1);
	else if (nb == 0)
		return (0);
	else
	{
		if (nb > 1 || sum == nb * nb && nb % 2 == 0)
			return (ft_sqrt(nb - 1));
	}
	return (0);
}

int	main(void)
{
	int	nb;

	nb = 25;
	printf("%d", ft_sqrt(nb));
	return (0);
}
