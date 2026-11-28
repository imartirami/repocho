/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 11:04:38 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/13 11:04:40 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (src[i] != '\0')
	{
		if (i < size - 1)
			dest[i] = src[i];
		else if (i == size - 1)
			dest[i] = '\0';
		i++;
	}
	return (i);
}
/*
int	main(void)
{
	char b[] = "holahola";
	char a[15];
	char c[15];

	printf("%d\n", ft_strlcpy(a, b, 3));
	printf("%s\n", a);
	return (0);
}*/
