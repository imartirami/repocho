/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   resolver.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:28:00 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/09 12:28:05 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	es_valido(int tablero[4][4], int fila, int col, int num);
int	validar_fila(int tablero[4][4], int *margen, int fila);
int	validar_columna(int tablero[4][4], int *margen, int col);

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
