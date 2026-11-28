/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 10:40:17 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/11 10:40:20 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*arr;
	int	len;

	if (min >= max)
		return (NULL);
	len = max - min;
	i = 0;
	arr = (int *) malloc((len) * sizeof (int));
	if (arr == NULL)
		return (NULL);
	while (i < len)
	{
		arr[i] = min + i;
		i++;
	}
	return (arr);
}
/*
int		main(void)
{
	ft_range(10,12);
	return (0);
}*/
