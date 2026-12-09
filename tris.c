#include <stdio.h>
#include "tris.h"

// inizializza la griglia con tutte le celle VUOTA
void inizializza(Partita *p) { 
    for (int r = 0; r < N; r++) {
        for (int c = 0; c < N; c++) {
            p->griglia[r][c] = VUOTA;
        }
    }
    
}

// disegna la griglia dimensione N x N con separatori | e ----- tra le righe
void stampa(const Partita *p) { 
    for (int r = 0; r < N; r++) {
        for (int c = 0; c < N; c++) {
            printf("%c", p->griglia[r][c]);
            if (c < N - 1) printf("|");
        }
        printf("\n");
        if (r < N - 1) printf("-----\n");
    }
}

// restituisce 1 se la mossa è valida, 0 altrimenti
// verifica che la riga e la colonna siano dentro i limiti e che la cella sia VUOTA
int  mossa_valida(const Partita *p, int r, int c) { 
    if (r < 0 || r >= N || c < 0 || c >= N) {
        return 0;   // fuori dai limiti
    }
    if (p->griglia[r][c] != VUOTA) {
        return 0;   // la cella non è vuota
    }
    return 1;   // mossa valida
}

//se valida, scrivi e ritorna 1
int  gioca_mossa(Partita *p, int r, int c, Cella g) { 
    if (mossa_valida(p, r, c)) {
            p->griglia[r][c] = g;
            return 1;  // mossa riuscita
    }
    return 0;   // mossa non riuscita
}

// Vittoria se stesso simbolo in righe, colonne o 2 diagonali e non VUOTA, altrimenti ritorna VUOTA
Cella vincitore(const Partita *p) { 
    for (int r = 0; r < N; r++) {
        if (p->griglia[r][0] != VUOTA &&
            p->griglia[r][0] == p->griglia[r][1] &&
            p->griglia[r][0] == p->griglia[r][2]) {
            return p->griglia[r][0];
        }
    }
    for (int c = 0; c < N; c++) {
        if (p->griglia[0][c] != VUOTA &&
            p->griglia[0][c] == p->griglia[1][c] &&
            p->griglia[0][c] == p->griglia[2][c]) {
            return p->griglia[0][c];
        }
    }
    if (p->griglia[0][0] != VUOTA &&
        p->griglia[0][0] == p->griglia[1][1] &&
        p->griglia[0][0] == p->griglia[2][2]) {
        return p->griglia[0][0];
    }
    if (p->griglia[0][2] != VUOTA &&
        p->griglia[0][2] == p->griglia[1][1] &&
        p->griglia[0][2] == p->griglia[2][0]) {
        return p->griglia[0][2];
    }

    return VUOTA;   // nessun vincitore
}

int  piena(const Partita *p) { 
    for (int r = 0; r < N; r++) {
        for (int c = 0; c < N; c++) {
            if (p->griglia[r][c] == VUOTA) {
                return 0;   // almeno una cella vuota
            }
        }
    }
    return 1;   // tutte le celle piene
}

