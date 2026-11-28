/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validar_argumento.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:35:03 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/09 12:35:06 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	validarArgumentos(int n)
{
	if (n != 2)
	{
		write(1, "Error argumentos\n", 16);
		return(0);
	}
	return(1);
}

int	validarLongitud(char *cadenaDepurada)
{
	int	i;
	
	i = 0;
	while(cadenaDepurada[i] != '\0')
		i++;
	if (i != 16)
	{
		write(1, "Error longitud\n", 14);
		return 0;
	}
	return (1); // HACER CONDICIONALES EN EL MAIN
}

int	*ft_atoi(int *depuradaint, char * depurada)
{
	int i;
	
	i = 0;
	while(depurada[i] != '\0')
	{
		depuradaint[i] = depurada[i] - '0';
		i++;
	}
	return depuradaint;
}

int	validarMargenes(int *margen)
{
	int	i;
	
	i = 0;
	while (i < 4)
	{
		if (margen[i] == 4 && margen[i + 4] != 1 || margen[i] == 3 && margen[i + 4] <= 2)
		{
			write(1, "Error margen up\n", 15);
			return (0);
		}
		if (margen[i + 8] == 4 && margen[i + 12] != 1 || margen[i + 8] == 3 && margen[i + 12] <= 2)
		{
			write(1, "Error margen left\n", 17);
			return (0);
		}
		i++;
	}
	return (1);
}

int	validarEsquinas(int *margen) 
{

	if (margen[0] == 4 && margen[8] != 4 || margen[0] == 1 && margen[8] != 1)
	{
		write(1, "Error esquina up-left\n", 21);
		return (0);
	}
	if (margen[3] == 4 && margen[12] != 4 || margen[3] == 1 && margen[12] != 1)
	{
		write(1, "Error esquina up-right\n", 22);
		return (0);
	}
	if (margen[15] == 4 && margen[7] != 4 || margen[15] == 1 && margen[7] != 1)
	{
		write(1, "Error esquina bottom-right\n", 26);
		return (0);
	}
	if (margen[4] == 4 && margen[11] != 4 || margen[4] == 1 && margen[11] != 1)
	{
		write(1, "Error esquina bottom-left\n", 25);
		return (0);
	}
	return (1);
}
