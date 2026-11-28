/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 10:41:00 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/11 10:41:03 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;

	i = 0;
	j = 0;
	k = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0')
		j++;
	while (k + i < size - 1)
	{
		dest[i + k] = src[k];
		k++;
	}
	dest[i + j] = '\0';
	return (i + j);
}
/*
int	main(void)
{
	char	destino2[] = "Pepe";
	char	origen[] = "Paco";

	printf("%u\n", ft_strlcat(destino2, origen, 5));
	return (0);
}*/
