#include"header.h"
#include<string.h>
#include<stdbool.h>

int multiplicar(void *elemento , int valor)
{
    int *n = (int*)elemento;
    *n = (*n) * valor;
    return *n;
}
void mi_map(void *vec,size_t ce,size_t tam_Elemento,void multiplicar(void*,int))
{
    char *inicio=(char*)vec;
    char *fin=(char*)vec+(ce * tam_Elemento);
    while(inicio<fin)
    {
        multiplicar(inicio,1);     ///APLICO LA ACCION DEMANDADA
        inicio+=tam_Elemento;/// AVANZO 1 POSICION OSEA EL TAMANIO DEL ELEMENTO QUE CONTIENE EL VEC

    }
}
bool es_Par(void *el)
{
    if(*(int*)el % 2 == 0)
    {
       return true;
    }
    return false;
}

void mi_filter(void *vec, size_t *ce,size_t tam_Elemento,int condicion(void *))
{
    void *inicio=vec;
    void *fin=vec+(*ce*tam_Elemento);
    void *pos;
    while(inicio<fin)
    {
        if(!condicion(inicio))
        {
            pos=inicio+4; ///si es un entero ubico la posicion del elemento que quiero borrar
                       ///y se agrego el tamaño que ocupa el elemento en este caso 4 byte osea que obtengo la direccion del elemento que voy a pegar

            memmove(inicio,pos,fin-pos);///fin-pos me da la diferencia de byte que se va a utilizar
            fin-=tam_Elemento;
            (*ce)--;
        }else
        {
            inicio+=tam_Elemento;/// es tamaño del elemento porq es un puntero a void;
        }
    }
    vec=inicio;
}
void sumarInt(void*acumulador,void *actual)
{
    *(int*)acumulador+=*(int*)actual;
}

void *reduce(void *vec, size_t ce, size_t tam_Elemento, void reductor(void*,void*),void *acumulador)
{
    void *fin= vec+ce*tam_Elemento;
    while(vec<fin)
    {
        reductor(acumulador,vec);
        vec+=tam_Elemento;
    }
    return acumulador;
}
