#include <stdio.h>
#include "tris.h"

int main(void) {
    Partita p;
    inizializza(&p);
    Cella turno = X;
    // ciclo finché vincitore()==VUOTA && !piena()
    while (vincitore(&p) == VUOTA && !piena(&p)) {
        stampa(&p);
        int r, c;
        printf("Turno di %c. Inserisci riga e colonna (0-2): ", turno);
        if (scanf("%d %d", &r, &c) != 2) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            printf("Input non valido. Inserisci due numeri.\n");
            continue;
        }
        if (gioca_mossa(&p, r, c, turno)) {
            // cambia turno
            turno = (turno == X) ? O : X;
        } else {
            printf("Mossa non valida. Riprova.\n");
        }
    }
    
    stampa(&p);

    if (vincitore(&p) != VUOTA) {
        printf("Ha vinto %c!\n", vincitore(&p));
    } else {
        printf("Pareggio!\n");
    }

    return 0;
}