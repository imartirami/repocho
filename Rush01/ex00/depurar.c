/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   depurar.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:33:32 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/09 12:33:38 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*depurarCadena(char *cadena, char *depurada)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (cadena[i] != '\0')
	{
		if (cadena[i] <= '4' && cadena[i] >= '1')
		{
			depurada[j] = cadena[i];
			j++;
		}
		else if (cadena[i] != ' ')
		{
			write(1, "Error depurar\n", 13);
			return (NULL);
			// Recordar tallar lexecucio
		}
		i++;
	}
	depurada[j] = '\0';
	return (depurada);
}
