# Tic-Tac-Toe
Tic Tac Toe implementation in C

Gioco del Tris in C strutturato in moduli separati (tris.h, tris.c, main.c e Makefile). 
La griglia 3x3 è salvata dentro una struct con celle rappresentate tramite enum (X, O, VUOTA). 
Le funzioni in tris.c gestiscono inizializzazione, stampa, validazione ed esecuzione delle 
mosse, controllo vittoria su righe, colonne e diagonali e verifica griglia piena. 
In main.c il ciclo alterna i turni tra due giocatori fino a vittoria o pareggio e stampa l'esito finale.
