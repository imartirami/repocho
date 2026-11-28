/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 10:38:13 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/11 10:38:15 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] != s2[i] || s1[i] == '\0')
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
#include <string.h>

int main(void)
{
	char	s1[] = "Hote";
	char	s2[] = "Hota";
	char	s3[] = "Hote";
	char	s4[] = "Hota";

	printf("%d\n\n", strncmp(s1, s2, 4));
	printf("%d\n\n", ft_strncmp(s3, s4, 4));
	return (0);
}*/
