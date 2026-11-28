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

int	validarArgumentos(int n);
char	*depurarCadena(char *cadena, char *depurada);
int	validarLongitud(char *cadenaDepurada);
int	*ft_atoi(int *depuradaint, char *depurada);
int	validarMargenes(int *margen);
int	validarEsquinas(int *margen);
int	resolver(int tablero[4][4], int *margen, int fila, int col);
void	imprimir_tablero(int tablero[4][4]);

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
	if (resolver(taula, depuradaint, 0, 0))
		imprimir_tablero(taula);
	return (0);
}
