#include <stdio.h>
#include <stdlib.h>
typedef struct nodo { 
    int valore;
    struct nodo *next; 
} Nodo;

int inserisci_coda(Nodo **ultimo,int x) {
    Nodo *n=malloc(sizeof *n);
    if(n==NULL)return 0;
    n->valore=x;
    if(*ultimo==NULL){
        n->next=n;
    }else{
        n->next=(*ultimo)->next;
        (*ultimo)->next=n;
    }
    *ultimo=n;
    return 1;
}

void stampa(const Nodo *ultimo) {
    const Nodo *n;
    if(ultimo==NULL){
        printf("Lista vuota\n");
        return;
    }
    n=ultimo->next;
    do{
        printf("%d ",n->valore);
        n=n->next;
    }while(n!=ultimo->next);
    printf("\n");
}

unsigned int conta(const Nodo *ultimo) {
    const Nodo *n;
    unsigned int c;
    if(ultimo==NULL){
        return 0;
    }
    n=ultimo->next;
    do{
        c++;
        n=n->next;
    }while(n!=ultimo->next);
    /* TODO: Contare tutti i nodi visitando una sola volta la lista. */
    return c; /* TODO: sostituire con il risultato corretto */
}

void clear(Nodo **ultimo) {
    Nodo *n,*next;
    if(*ultimo==NULL)return;
    n=(*ultimo)->next;
    (*ultimo)->next=NULL;
    while(n!=NULL){
        next=n->next;
        free(n);
        n=next;
    }
    *ultimo=NULL;
}
int main(void) {
    Nodo *ultimo=NULL;
    if(!inserisci_coda(&ultimo,4)||!inserisci_coda(&ultimo,5)||!inserisci_coda(&ultimo,6)){
        clear(&ultimo);
        return 1;
    }
    stampa(ultimo);
    printf("Elementi: %u\n",conta(ultimo));
    clear(&ultimo);
    return 0;
}
