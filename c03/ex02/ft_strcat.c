/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 10:38:48 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/11 10:38:56 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i])
	{
		i++;
	}
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		j++;
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
int main(void)
{
	char	s1[] = "Hola";
	char	s2[] = "Hola";
	char	s3[] = "Hola";
	char	s4[] = "Hola";

	printf("%s\n", strcat(s1, s2));
	printf("%s\n", ft_strcat(s3, s4));
	return (0);
}*/
