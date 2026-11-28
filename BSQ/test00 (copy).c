/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 10:07:39 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/18 10:07:42 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int	ft_open_map(void)
{
	int	map = open("mapa.pl", O_RDONLY);
	return (map);
}

int	ft_read_map(void)
{
	int	map = open("mapa.pl", O_RDONLY);
	return (map);
}

int	main(void)
{
	char buffer[100];
	ssize_t bytes_leidos;
	
	printf("%d", ft_open_map());
    	bytes_leidos = read(map, buffer, sizeof(buffer) - 1); // -1 para dejar espacio para el terminador nulo
    	if (bytes_leidos == -1) 
    	{
        	perror("Error al leer el archivo");
        	close(map);
        	return 1;
    	}
    	buffer[bytes_leidos] = '\0'; // Terminar la cadena para poder imprimirla

    	// 3. Imprimir el contenido leído
    	printf("Contenido del archivo:\n%s\n", buffer);

    	// 4. Cerrar el archivo
    	close(map);
	return (0);
}

parametrizar argumentos en .pl

#!/usr/bin/perl

use strict;
use warnings;

# Accede a los argumentos pasados desde C
my $param1 = $ARGV[0];
my $param2 = $ARGV[1];

print "Parámetro 1 recibido: $param1\n";
print "Parámetro 2 recibido: $param2\n";

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    // Verifica si se proporcionaron suficientes argumentos
    if (argc < 3) {
        printf("Uso: %s <param1> <param2>\n", argv[0]);
        return 1;
    }

    // Construye la cadena de comando con los argumentos
    char command[256];
    sprintf(command, "perl script.pl %s %s", argv[1], argv[2]);

    // Ejecuta el comando
    system(command);

    return 0;
}
