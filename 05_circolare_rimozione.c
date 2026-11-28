#include <stdio.h>
#include <stdlib.h>

typedef struct nodo { 
    int valore;
    struct nodo *next; 
} Nodo;

/* ultimo == NULL indica lista vuota; ultimo->next e' la testa. */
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

int rimuovi_valore(Nodo **ultimo, int x) {
    if (ultimo == NULL || *ultimo == NULL) return 0;

    Nodo *prev = *ultimo;
    Nodo *curr = prev->next;           /* testa */

    do {
        if (curr->valore == x) {
            if (curr == prev) {        /* unico nodo */
                *ultimo = NULL;
            } else {
                prev->next = curr->next;      /* scollega curr */
                if (curr == *ultimo)          /* se era l'ultimo... */
                    *ultimo = prev;           /* ...il nuovo ultimo e' prev */
            }
            free(curr);
            return 1;
        }
        prev = curr;
        curr = curr->next;
    } while (prev != *ultimo);         /* si ferma dopo aver visto tutti i nodi */

    return 0;                          /* valore non presente */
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
void clear(Nodo **ultimo) {
    Nodo *n,*next,*testa;
    if(*ultimo==NULL)return;
    testa=(*ultimo)->next;
    (*ultimo)->next=NULL;
    n=testa;
    while(n!=NULL){
        next=n->next;
        free(n);
        n=next;
    }
    *ultimo=NULL;
}
int main(void) {
    Nodo *ultimo=NULL;
    if(!inserisci_coda(&ultimo,1)||!inserisci_coda(&ultimo,2)||!inserisci_coda(&ultimo,3)){
        clear(&ultimo);
        return 1;
    }
    stampa(ultimo);
    rimuovi_valore(&ultimo,1);
    rimuovi_valore(&ultimo,3);
    stampa(ultimo);
    rimuovi_valore(&ultimo,2);
    stampa(ultimo);
    clear(&ultimo);
    return 0;
}
