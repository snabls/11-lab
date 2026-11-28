#include <stdio.h>
#include <stdlib.h>

typedef struct { 
    int *data;
    unsigned int capacity,count; 
} Pila;

int init(Pila *p,unsigned int capacity) { 
    p->data=NULL;
    p->capacity=0;
    p->count=0;
    if(capacity==0)return 0;
    p->data=malloc(capacity*sizeof *p->data);
    if(p->data==NULL)return 0;
    p->capacity=capacity;
    return 1; 
}

int isempty(const Pila *p) {
    if(p->count==0){
        return 1;
    }
    /* TODO: Controllare se count vale zero. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int isfull(const Pila *p) {
    if(p->count == p->capacity){
        return 1;
    }
    /* TODO: Controllare se count coincide con capacity. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int push(Pila *p,int x) {
    if(!isempty(p) && !isfull(p)){
        int i = 0;
        while (i<p->count)
        {
            p->data[i+1] = p->data[i];
            i++;
        }
        p->data[0] = x;
    }
    /* TODO: Inserire in cima se c e spazio. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int top(const Pila *p,int *x) {
    (void)p;
    (void)x;
    /* TODO: Leggere il valore in cima senza modificarla. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int pop(Pila *p,int *x) {
    (void)p;
    (void)x;
    /* TODO: Rimuovere la cima aggiornando count. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

void clear(Pila *p) {
    free(p->data);
    p->data=NULL;
    p->capacity=0;
    p->count=0;
}
int main(void) {
    Pila p;
    int x;
    if(!init(&p,3))
        return 1;
    push(&p,10);
    push(&p,20);
    push(&p,30);
    printf("Piena: %d\n",isfull(&p));
    while(pop(&p,&x))
        printf("Pop: %d\n",x);
    clear(&p);
    return 0;
}
