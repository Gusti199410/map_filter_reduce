#include"header.h"

int main()
{
    int vec[]={1,5,7,8,9,4};//34
    int inicial=0;
    int *resultado;
    size_t ce=sizeof(vec)/sizeof(vec[0]);
    resultado=reduce(vec,ce,sizeof(vec[0]),sumarInt,&inicial);
    int inicio=*resultado;
    printf("El resultado es: %d",inicio);
    mi_map(vec,ce,sizeof(vec[0]),multiplicar);
    for(int i=0;i<ce;i++)
    {
        printf("%d\n",vec[i]);
    }
    mi_filter(vec,&ce,sizeof(vec[0]),es_Par);
    printf("\nFiltrado: \n");
     for(int i=0;i<ce;i++)
    {
        printf("\n%d\n",vec[i]);
    }

    return 0;
}
