#include"header.h"
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int vec[]={1,5,7,8,9,4};
    size_t ce=sizeof(vec)/sizeof(vec[0]);
    mi_map(vec,ce,sizeof(vec[0]),multiplicar);
    for(int i=0;i<ce;i++)
    {
        printf("%d\n",vec[i]);
    }
    mi_filter(vec,&ce,sizeof(vec[0]),es_Par);
     for(int i=0;i<ce;i++)
    {
        printf("\n%d\n",vec[i]);
    }
    return 0;
}
