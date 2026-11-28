#include <stdio.h>
#include <stdlib.h>

typedef struct nodo { 
    int valore; 
    struct nodo *next; 
} Nodo;

typedef struct { 
    Nodo *top; 
} Pila;

void init(Pila *p) { 
    p->top=NULL; 
}

int isempty(const Pila *p) {
    /* TODO: Restituire 1 se la pila e vuota, 0 altrimenti. */
    return p->top == NULL;
}

int push(Pila *p,int x) {
    Nodo *n = malloc(sizeof(*n));
    if(n == NULL){
        return 0;
    }
    n->valore = x;
    n-> next = p->top;
    p->top = n;
    /* TODO: Allocare un nodo e inserirlo in cima alla pila. */
    return 1; /* TODO: sostituire con il risultato corretto */
}

int top(const Pila *p,int *x) {
    if(isempty(p) || x == NULL){
        return 0;
    }
    *x = p->top->valore;
    /* TODO: Leggere la cima senza rimuoverla. */
    return 1; /* TODO: sostituire con il risultato corretto */
}

int pop(Pila *p,int *x) {
    Nodo *n;
    if(!top(p, x)){
        return 0;
    }
    n = p->top;
    p->top = p->top->next;
    free(n);
    /* TODO: Estrarre il valore in cima e liberare il nodo. */
    return 1; /* TODO: sostituire con il risultato corretto */
}

void clear(Pila *p) { int x;while(pop(p,&x)) {} }
int main(void) { 
    Pila p;
    int x;
    init(&p);
    if(!push(&p,10)||!push(&p,20)||!push(&p,30))
    {
        clear(&p);
        return 1;
    }
    if(top(&p,&x))printf("Cima: %d\n",x);
    while(pop(&p,&x))printf("Pop: %d\n",x);
    clear(&p);
    return 0; 
}
