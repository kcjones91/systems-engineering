#include <stdio.h>




int main(void)
{
    int nodes = 12;

    int *ptr = &nodes;

    printf("Nodes value: %d\n", nodes);
    printf("Nodes address: %p\n", (void *)&nodes);

    printf("Pointer value: %p\n", (void *)ptr);
    printf("Potiner address: %p\n", &ptr);
    printf("Pointer size: %zu bytes\n", sizeof(ptr));

    printf("Dereferenced value: %d\n", *ptr);


    *ptr = 16;

    printf("\nAfter memory modification:\n");
    printf("Nodes value: %d\n", nodes);
    printf("Dereferenced value: %d\n", *ptr);
    
    
    return 0;

}