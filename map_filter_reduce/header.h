#ifndef HEADER
#define HEADER
#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>
int multiplicar(void*num, int numero);
void mi_map(void *vec,size_t ce,size_t tam_Elemento,void multiplicar(void*,int num));
bool es_Par(void *el);
void mi_filter(void *vec,size_t ce,size_t tam_Elemento,int condicion(*void));
void reduce()


#endif // HEADER
