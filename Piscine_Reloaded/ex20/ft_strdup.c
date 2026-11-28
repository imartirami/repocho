/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 10:40:17 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/11 10:40:20 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int	ft_strlen(char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		i;
	char	*copy2;
	int		len;

	len = ft_strlen(src);
	i = 0;
	copy2 = (char *) malloc ((len + 1) * sizeof (char));
	if (copy2 == NULL)
		return (NULL);
	while (i < len)
	{
		copy2[i] = src[i];
		i++;
	}
	copy2[i] = '\0';
	return (copy2);
}
/*
int		main(void)
{
	char	*copy;

	printf("%s\n", ft_strdup("Hola"));
	copy = strdup("Hola");
	printf("%s\n", (copy));
	return(0);
}*/
