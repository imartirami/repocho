/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 16:55:07 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/05 22:01:48 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temporal;

	i = 0;
	while (i < size / 2)
	{
		temporal = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = temporal;
		i++;
	}
}
/*
int main(void)
{
	int	a;
	int i;
	int array[] = {1,2,3,4,5};
	
	a = 5;
	i = 0;
	ft_rev_int_tab(array, a);
	while (i < a)
	{
		printf("%d", array[i]);
		i++;
	}
	return (0);
}
*/
