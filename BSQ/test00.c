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
#include <stdlib.h>

int	ft_open_map(int *map)
{
	*map = open("mapa.pl", O_RDONLY);
	return (*map);
}

char** generar_mapa(int x, int y, double density) {
    char comando[256];
    snprintf(comando, sizeof(comando), "perl mapa.pl %d %d %f", x, y, density);

    FILE* fp = popen(comando, "r");
    if (!fp) {
        perror("Error ejecutando script Perl");
        return NULL;
    }

    // Reservar memoria para el mapa
    char** mapa = malloc(y * sizeof(char*));
    if (!mapa) {
        perror("malloc");
        return NULL;
    }

    for (int i = 0; i < y; i++) {
        mapa[i] = malloc(x + 1);  // +1 para el '\0'
        fgets(mapa[i], x + 1 + 1, fp);
    }

    pclose(fp);
    return mapa;
}

int	main(void)
{
	int	map;
	char buffer[400];
	ssize_t bytes_leidos;
	int	**matrix;
	
	map = 0;	
	ft_open_map(&map);
    	bytes_leidos = read(map, buffer, sizeof(buffer) - 1);
    	if (bytes_leidos == -1) 
    	{
        	perror("Error al leer el archivo");
        	close(map);
        	return 1;
    	}
    	buffer[bytes_leidos] = '\0';
    	printf("Contenido del archivo:\n%s\n", buffer);
    	close(map);
    	system("perl mapa.pl 20 20 5");
    	
    	// Imprimir mapa
    	for (int i = 0; i < y; i++) {
        	printf("%s", mapa[i]);
    	}

   	// Liberar memoria
    	for (int i = 0; i < y; i++) {
        	free(mapa[i]);
    	}
    	free(mapa);
	return (0);
}
