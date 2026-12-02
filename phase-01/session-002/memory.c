#include <stdio.h>


int main(void) 
{

    int nodes = 12;
    int cores = 64;
    int ram   = 256;


    printf("Nodes vaule: %d\n", nodes);
    printf("Node size: %zu bytes\n", sizeof(nodes));
    printf("Node address: %p\n", (void *)&nodes);


    printf("\n");


    printf("Cores value: %d\n", cores);
    printf("Cores size: %zu bytes\n", sizeof(cores));
    printf("Codes address: %p\n", (void *)&cores);

    
    printf("\n");

    printf("Ram value: %d\n", ram);
    printf("Ram size: %zu bytes\n", sizeof(ram));
    printf("Ram address: %p\n", (void *)&ram);

    return 0;
}