#include <stdio.h>
#include <stdlib.h>

typedef struct { 
    int *data;
    unsigned int capacity,head,count; 
} Coda;

int init(Coda *c,unsigned int capacity) { 
    c->data=NULL;
    c->capacity=0;
    c->head=0;
    c->count=0;
    if(capacity==0)return 0;
    c->data=malloc(capacity*sizeof *c->data);
    if(c->data==NULL)return 0;
    c->capacity=capacity;
    return 1; 
}

int isempty(const Coda *c) {
    (void)c;
    /* TODO: Verificare se count e zero. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int isfull(const Coda *c) {
    (void)c;
    /* TODO: Verificare se count coincide con capacity. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int enqueue(Coda *c,int x) {
    (void)c;
    (void)x;
    /* TODO: Calcolare la posizione circolare di inserimento usando head, count e modulo. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int front(const Coda *c,int *x) {
    (void)c;
    (void)x;
    /* TODO: Leggere il primo elemento senza rimuoverlo. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int dequeue(Coda *c,int *x) {
    (void)c;
    (void)x;
    /* TODO: Rimuovere il primo elemento aggiornando head con il modulo e count. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

void clear(Coda *c) {
    free(c->data);
    c->data=NULL;
    c->capacity=0;
    c->head=0;
    c->count=0;
}
int main(void) {
    Coda c;
    int x;
    if(!init(&c,3))
        return 1;
    enqueue(&c,10);
    enqueue(&c,20);
    enqueue(&c,30);
    dequeue(&c,&x);
    enqueue(&c,40);
    while(dequeue(&c,&x))
        printf("Dequeue: %d\n",x);
    clear(&c);
    return 0;
}
