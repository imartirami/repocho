/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 16:13:23 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/08 16:16:34 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	es_valido(int tablero[4][4], int fila, int col, int num)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (tablero[fila][i] == num || tablero[i][col] == num)
			return (0);
		i++;
	}
	return (1);
}

int	contar_visibles(int *linea)
{
	int	max;
	int	visibles;
	int	i;

	max = 0;
	visibles = 0;
	i = 0;
	while (i < 4)
	{
		if (linea[i] > max)
		{
			max = linea[i];
			visibles++;
		}
		i++;
	}
	return (visibles);
}

int	contar_visibles_inverso(int *linea)
{
	int	max;
	int	visibles;
	int	i;

	max = 0;
	visibles = 0;
	i = 3;
	while (i >= 0)
	{
		if (linea[i] > max)
		{
			max = linea[i];
			visibles++;
		}
		i--;
	}
	return (visibles);
}

int	validar_fila(int tablero[4][4], int *margen, int fila)
{
	int	izquierda;
	int	derecha;

	izquierda = margen[8 + fila];
	derecha = margen[12 + fila];
	if (contar_visibles(tablero[fila]) != izquierda)
		return (0);
	if (contar_visibles_inverso(tablero[fila]) != derecha)
		return (0);
	return (1);
}

int	validar_columna(int tablero[4][4], int *margen, int col)
{
	int	arriba;
	int	abajo;
	int	columna[4];
	int	i;

	arriba = margen[col];
	abajo = margen[4 + col];
	i = 0;
	while (i < 4)
	{
		columna[i] = tablero[i][col];
		i++;
	}
	if (contar_visibles(columna) != arriba)
		return (0);
	if (contar_visibles_inverso(columna) != abajo)
		return (0);
	return (1);
}

/* ---------- RESOLVEDOR BACKTRACKING ---------- */

int	resolver(int tablero[4][4], int *margen, int fila, int col)
{
	int	num;
	int	siguiente_fila;
	int	siguiente_col;

	if (fila == 4)
		return (1);
	if (col == 3)
	{
		siguiente_fila = fila + 1;
		siguiente_col = 0;
	}
	else
	{
		siguiente_fila = fila;
		siguiente_col = col + 1;
	}
	num = 1;
	while (num <= 4)
	{
		if (es_valido(tablero, fila, col, num))
		{
			tablero[fila][col] = num;
			if (col == 3 && !validar_fila(tablero, margen, fila))
				tablero[fila][col] = 0;
			else if (fila == 3 && !validar_columna(tablero, margen, col))
				tablero[fila][col] = 0;
			else if (resolver(tablero, margen, siguiente_fila, siguiente_col))
				return (1);
			else
				tablero[fila][col] = 0;
		}
		num++;
	}
	tablero[fila][col] = 0;
	return (0);
}

void	imprimir_tablero(int tablero[4][4])
{
	int		i;
	int		j;
	char	c;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			c = tablero[i][j] + '0';
			write(1, &c, 1);
			if (j < 3)
				write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

char	*depurarCadena(char *cadena, char *depurada) // Esta funcion quita los espacios vacios entre caracteres, tambien valida que los numeros sean los correctos...
{
	int	i;
	int	j;
	
	i = 0;
	j = 0;
	while (cadena[i]  != '\0')
	{
		if (cadena[i] <= '4' && cadena[i] >= '1') // Ya estamos validando numeros correctos, no?
		{
			depurada[j] = cadena[i];
			j++;
		}
		else if (cadena[i] != ' ')
		{
			write(1, "Error depurar\n", 13);
			return NULL;
			// Recordar tallar lexecucio
		}
		i++;
	}
	depurada[j] = '\0';
	return depurada;
}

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
		if (margen[i] == 4 && margen[i + 4] != 1) // margen contra 3 y 4
		{
			write(1, "Error margen up\n", 15);
			return (0);
		}
		if (margen[i + 8] == 4 && margen[i + 12] != 1)
		{
			write(1, "Error margen left\n", 17);
			return (0);
		}
		if (margen[i] == 3 && margen[i + 4] != 2)
		{
			write(1, "Error margen up\n", 15);
			return (0);
		}
		if (margen[i + 8] == 3 && margen[i + 12] != 2)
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

	if (margen[0] == 4 && margen[8] != 4) // esquinas 4
	{
		write(1, "Error esquina up-left\n", 21);
		return (0);
	}
	if (margen[3] == 4 && margen[12] != 4)
	{
		write(1, "Error esquina up-right\n", 22);
		return (0);
	}
	if (margen[15] == 4 && margen[7] != 4)
	{
		write(1, "Error esquina bottom-right\n", 26);
		return (0);
	}
	if (margen[4] == 4 && margen[11] != 4)
	{
		write(1, "Error esquina bottom-left\n", 25);
		return (0);
	}
	if (margen[0] == 1 && margen[8] != 1) // esquinas 1
	{
		write(1, "Error esquina up-left\n", 21);
		return (0);
	}
	if (margen[3] == 1 && margen[12] != 1)
	{
		write(1, "Error esquina up-right\n", 22);
		return (0);
	}
	if (margen[15] == 1 && margen[7] != 1)
	{
		write(1, "Error esquina bottom-right\n", 26);
		return (0);
	}
	if (margen[4] == 1 && margen[11] != 1)
	{
		write(1, "Error esquina bottom-left\n", 25);
		return (0);
	}
	return (1);
}

int	main(int n, char **cadenaArgumentos)
{
	char	depurada[17];
	int	depuradaint[16];
	int	taula[4][4];
	int	i;
	int	j;
	
	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			taula[i][j] = 0;
			j++;
		}
		i++;
	}
	if (!validarArgumentos(n))
		return (0);
	if (!depurarCadena(cadenaArgumentos[1], depurada))
		return (0);
	if (!validarLongitud(depurada))
		return (0);
	ft_atoi(depuradaint, depurada);	
	validarMargenes(depuradaint);
	validarEsquinas(depuradaint);
	if (resolver(taula, depuradaint, 0,0))
		imprimir_tablero(taula);
	return (0);
}
