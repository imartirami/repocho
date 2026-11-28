/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 10:36:53 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/11 10:36:57 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;
	int	x;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] < s2[i] || s1[i] > s2[i])
		{
			x = s1[i] - s2[i];
			return (x);
		}
		i++;
	}
	return (0);
}
/*
int main(void)
{
	char	s1[] = "Holai";
	char	s2[] = "Hola";

	printf("%d\n", strcmp(s1, s2));
	printf("%d", ft_strcmp(s1, s2));
	return (0);
}*/
