#include <stdio.h>

typedef struct {
    int codice;
    float prezzo;
    int quantita;
} Prodotto;

int main(void) {

    Prodotto inventario[20];
    int k;

    printf("Quanti prodotti si desidera inserire?\n");
    scanf("%d", &k);

    for (int i=0; i<k; i++) {
        printf("Inserire il codice del prodotto:\n");
        scanf("%d", &inventario[i].codice);
        printf("Inserire il prezzo del prodotto:\n");
        scanf("%f", &inventario[i].prezzo);
        printf("Inserire la quantita' del prodotto:\n");
        scanf("%d", &inventario[i].quantita);
    }

    float valtot = 0.0;

    for (int i=0; i<k; i++) {
        valtot = valtot + inventario[i].prezzo*inventario[i].quantita; //valore singolo prodotto
    }

    printf("Il valore totale del magazzino e': %.2f\n", valtot);

    printf("L'elenco dei prodotti in esaurimento e':\n");
    for (int i=0; i<k; i++) {
        if (inventario[i].quantita<5)
            printf ("Codice: %d, Prezzo: %.2f, Quantita': %d\n", inventario[i].codice, inventario[i].prezzo, inventario[i].quantita);
    }

    return 0;
}
