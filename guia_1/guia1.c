#include"header.h"

int insertar_Elemento()
{
    int entero;
    printf("Insertar un elemento: ");
    scanf("%d",&entero);
    return entero;
}
void burbujeo(int arreglo[],int ce)
{
    int i,j,aux;
    for(i=0;i<ce;i++)
    {
        for (j=0;j<ce-i-1;j++)
        {
            if(arreglo[j]>arreglo[j+1])
            {
                aux=arreglo[j];
                arreglo[j]=arreglo[j+1];
                arreglo[j+1]=aux;
            }
        }
    }
}
void mi_Arreglo(int arreglo[],int numero,int ce)
{
    int pos;
    do{
    printf("\nIngrese una posicion a insertar: ");
    scanf("%d", &pos);
    }while(pos<1 || pos> ce);
    arreglo[pos-1] = numero;
    burbujeo(arreglo,ce);
    for (int i = 0; i < ce; i++) {
        printf("%d\n", arreglo[i]);
    }
}
void eliminar_Posicion(int arreglo[], int pos, int ce)
{

    if (pos < 0 || pos >= ce) {
        printf("\nPosición inválida\n");
        return;
    }

    for (int i = pos-1; i < ce - 1; i++) {
        arreglo[i] = arreglo[i + 1];
    }

    printf("\nArreglo actualizado:\n");
    for (int j = 0; j < ce - 1; j++) {
        printf("%d ", arreglo[j]);
    }
    printf("\n");
}
