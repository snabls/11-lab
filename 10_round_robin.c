#include <stdio.h>
#include <stdlib.h>
#define QUANTUM 2

typedef struct { 
    int id,remaining; 
} Processo;

typedef struct nodo { 
    Processo p;
    struct nodo *next; 
} Nodo;

typedef struct { 
    Nodo *head,*tail; 
} Coda;

void init(Coda *c) { 
    c->head=NULL;
    c->tail=NULL; 
}
int enqueue(Coda *c,Processo p) { 
    Nodo *n=malloc(sizeof *n);
    if(n==NULL)return 0;
    n->p=p;
    n->next=NULL;
    if(c->tail!=NULL)c->tail->next=n;
    else c->head=n;
    c->tail=n;
    return 1; 
}
int dequeue(Coda *c,Processo *p) { 
    Nodo *n;
    if(c->head==NULL||p==NULL)return 0;
    n=c->head;
    *p=n->p;
    c->head=n->next;
    if(c->head==NULL)c->tail=NULL;
    free(n);
    return 1; 
}
void clear(Coda *c) { 
    Processo p;
    while(dequeue(c,&p)) {}
}
int main(void) {
    Coda c;
    Processo p;
    Processo processi[3] = {{1,5},{2,3},{3,7}};
    int i;
    int tempo = 0;
    init(&c);
    for (i = 0; i < 3; i++) {
        if (!enqueue(&c, processi[i])) {
            clear(&c);
            return 1;
        }
    }
    /* TODO: Estrarre un processo alla volta con dequeue.
       Eseguirlo per al massimo QUANTUM unita' di tempo.
       Aggiornare tempo e remaining.
       Se non e' terminato, reinserirlo con enqueue.
       Altrimenti stampare il tempo di completamento.
       Gestire eventuali errori di enqueue e liberare la coda. */
    (void)p;
    (void)tempo;
    clear(&c);
    return 0;
}
