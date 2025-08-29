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
        multiplicar(inicio,5);     ///APLICO LA ACCION DEMANDADA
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

void mi_filter(void *vec,size_t *ce,size_t tam_Elemento,int condicion(void*))
 {
    void *fin=vec+ (*ce*tam_Elemento);
    void *pos;

    ///RECORRER EL ARRAY MIENTRAS NO SE HAYA LLEGADO AL FINAL

    while(vec<fin)
    {
        if(!ondicion(vec))

        {
            pos=vec+tam_Elemento;
            memmove(vec,pos,fin-pos);
            fin-=tam_Elemento;
            (*ce)--;///REDUCIR EL TAMAÑO DEL ARRAY
        }else
        {
            ///AVANZASOLO SI NO SE ELIMINO EL ELEMENTO
            vec+=tam_Elemento;
        }
    }

 }

 void *reduce(void*vec,size_t ce,size_t tam_Elemento, void reductor(void*,void*),void*acumulador)///Acumulador es una funcion que retorna un puntero
 {
     void *fin= vec + (ce*tam_Elemento);

     while(vec<fin)
     {
        reductor(acumulador,vec);
        vec+=tam_Elemento;
     }
     return acumulador;
 }
