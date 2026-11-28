#include <stdio.h>
#include <string.h>
#define MAX 256

typedef struct { 
    char data[MAX];
    unsigned int count; 
} Pila;

void init(Pila *p) { 
    p->count=0; 
}
int push(Pila *p,char x) { 
    if(p->count==MAX)return 0;
    p->data[p->count++]=x;
    return 1; 
}
int pop(Pila *p,char *x) { 
    if(p->count==0||x==NULL)return 0;
    *x=p->data[--p->count];
    return 1; 
}
int compatibili(char aperta,char chiusa) {
    (void)aperta;
    (void)chiusa;
    /* TODO: Verificare che la coppia di parentesi aperta e chiusa sia corretta. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int bilanciata(const char *s) {
    (void)s;
    /* TODO: Scorrere la stringa: push delle aperture, pop e confronto delle chiusure; controllare la pila finale. */
    return 0; /* TODO: sostituire con il risultato corretto */
}

int main(void) {
    char s[MAX];
    printf("Inserisci una stringa: ");
    if(fgets(s,sizeof s,stdin)==NULL)
        return 1;
    printf("%s\n",bilanciata(s)?"Bilanciata":"Non bilanciata");
    return 0;
}
