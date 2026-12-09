#ifndef TRIS_H
#define TRIS_H

// define the size of the grid
#define N 3 

typedef enum { VUOTA = ' ', X = 'X', O = 'O' } Cella;

typedef struct {
    Cella griglia[N][N];
} Partita;

void   inizializza(Partita *p); //puntatore a Partita in memoria
void   stampa(const Partita *p);
int    mossa_valida(const Partita *p, int riga, int col);
int    gioca_mossa(Partita *p, int riga, int col, Cella giocatore);
Cella  vincitore(const Partita *p);   // X, O oppure VUOTA
int    piena(const Partita *p);

#endif