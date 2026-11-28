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
        mapa[i] = malloc(x + 2);  // +1 para el '\0'
        fgets(mapa[i], x + 2, fp);
    }

    pclose(fp);
    return mapa;
}

int main() {
    int x = 20;
    int y = 10;
    double density = 0;

    char** mapa = generar_mapa(x, y, density);

    // Imprimir mapa
    for (int i = 0; i < y; i++) {
        printf("%s", mapa[i]);
    }
    
    // Liberar memoria
    for (int i = 0; i < y; i++) {
        free(mapa[i]);
    }
    free(mapa);

    return 0;
}
