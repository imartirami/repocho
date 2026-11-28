/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validaciones.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:23:28 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/09 12:23:45 by ignmarti         ###   ########.fr       */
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
