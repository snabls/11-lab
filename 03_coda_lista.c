#include <stdio.h>
#include <stdlib.h>

typedef struct nodo { 
    int valore; 
    struct nodo *next; 
} Nodo;

typedef struct { 
    Nodo *head,*tail; 
} Coda;

void init(Coda *c) { 
    c->head=NULL;
    c->tail=NULL; 
}

int isempty(const Coda *c) {
    return c->head==NULL;
    /* TODO: Verificare se la coda e vuota. */
    return 1; /* TODO: sostituire con il risultato corretto */
}

int enqueue(Coda *c,int x) {
    Nodo *n = (Nodo *) malloc(sizeof(*n));
    if(n == NULL){
        return 0;
    }
    n->valore = x;
    n->next = NULL;
    if(c->tail != NULL){
        c->tail->next = n;
    }
    else{
        c->head = n;
    }
    c->tail = n;
    /* TODO: Inserire in coda aggiornando head e tail, anche quando e vuota. */
    return 1; /* TODO: sostituire con il risultato corretto */
}

int front(const Coda *c,int *x) {
    if(isempty(c) || x==NULL){
        return 0;
    }
    *x = c->head->valore;
    /* TODO: Leggere il primo valore senza rimuoverlo. */
    return 1; /* TODO: sostituire con il risultato corretto */
}

int dequeue(Coda *c,int *x) {
    Nodo *n;
    if(!front(c, x)){
        return 0;
    }
    n = c->head;
    c->head = n->next;
    if(c->head == NULL){
        c->tail = NULL;
    }
    free(n);
    return 1;
    /* TODO: Rimuovere la testa e aggiornare tail quando si svuota. */
}

void clear(Coda *c) { 
    int x;
    while(dequeue(c,&x)) {}
}
int main(void) { 
    Coda c;
    int x;
    init(&c);
    if(!enqueue(&c,10)||!enqueue(&c,20)||!enqueue(&c,30)){
        clear(&c);
        return 1;
    }
    if(front(&c,&x))
        printf("Primo: %d\n",x);
    while(dequeue(&c,&x))
        printf("Dequeue: %d\n",x);
    clear(&c);
    return 0;
}
