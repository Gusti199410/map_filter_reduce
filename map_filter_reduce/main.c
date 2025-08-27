#include <stdio.h>
#include <stdlib.h>

int main(int argc, char*argv[])
{
    size_t i;
    printf("Numero de argumentos: %d\n",argc);
    for(i=0;i<argc;i++)
    {
        printf("argumento [%d]: %s",i,argv[i]);
    }
}
