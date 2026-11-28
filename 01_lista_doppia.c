#include <stdio.h>
#include <stdlib.h>

typedef struct nodo { 
    int valore; 
    struct nodo *prev, *next; 
} Nodo;

int inserisci_testa(Nodo **testa, int x) {
    Nodo *n = malloc(sizeof(*n));
    if(n==NULL){
        return 0;
    }
    n->valore = x;
    n->prev = NULL;
    n->next = *testa;
    if(*testa != NULL){
        (*testa)->prev = n;
    }
    *testa = n;
    
    /* TODO: Allocare e collegare il nuovo nodo in testa, aggiornando prev e next. */
    return 1; /* TODO: sostituire con il risultato corretto */
}

int rimuovi_testa(Nodo **testa, int *x) {
    Nodo *n;
    
    if(*testa==NULL || x == NULL){
        return 0;
    }
    n = *testa;
    *x = n->valore;
    *testa = n->next;

    if(*testa != NULL){
        (*testa)->prev = NULL;
    }
    /* TODO: Gestire lista vuota, aggiornare la testa e liberare il nodo rimosso. */
    return 1; /* TODO: sostituire con il risultato corretto */
}

void stampa(const Nodo *n) {
    while (n!=NULL)
    {
        printf("%d ->", n->valore);
        n = n->next;
    }
    printf("NULL\n");
    
    /* TODO: Scorrere la lista con next e stampare i valori. */
}

int main(void) {
    Nodo *testa=NULL; int x;
    if (!inserisci_testa(&testa,3) || !inserisci_testa(&testa,2) || !inserisci_testa(&testa,1)) return 1;
    stampa(testa);
    while(rimuovi_testa(&testa,&x)) 
        printf("Rimosso: %d\n",x);
    return 0;
}
