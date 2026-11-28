#include <stdio.h>
#include <stdlib.h>

typedef struct nodo { 
    int valore; 
    struct nodo *prev,*next; 
} Nodo;

int inserisci_coda(Nodo **testa,int x) {
    Nodo *n = malloc(sizeof(*n));
    Nodo *temp;
    if(n==NULL){
        return 0;
    }
    n->valore = x;
    if(*testa==NULL){
        *testa = n;
        n->next = NULL;
        n->prev = NULL;
        return 1;
    }
    temp = *testa;
    
    
    while (temp->next!=NULL)
    {
        temp = temp->next;
    }
    temp->next = n;
    n->next = NULL;
    n->prev = temp;
    /* TODO: Inserire in fondo aggiornando correttamente prev e next. */
    return 1; /* TODO: sostituire con il risultato corretto */
}

void stampa_inversa(const Nodo *testa) {
    printf("NULL");
    while (testa->next!=NULL)
    {
        testa = testa->next;
    }
    while (testa != NULL)
    {
        printf("-> %d", testa->valore);
        testa = testa -> prev;
    }
    /* TODO: Raggiungere la coda e stampare risalendo con prev. */
}

void clear(Nodo **testa) { 
    Nodo *n=*testa,*next;
    while(n!=NULL){
        next=n->next;
        free(n);
        n=next;
    }
    *testa=NULL;
}

int main(void) {
    Nodo *testa=NULL;
    if(!inserisci_coda(&testa,1)||!inserisci_coda(&testa,2)||!inserisci_coda(&testa,3)){
        clear(&testa);
        return 1;
    }
    stampa_inversa(testa);
    clear(&testa);
    return 0;
}
