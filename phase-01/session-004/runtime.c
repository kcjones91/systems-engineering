#include <stdio.h>
#include <stdlib.h>

int calculate_cores(int nodes, int cores_per_node)
{
    int total = nodes * cores_per_node;
    return total;
}

int calculate_capacity(int nodes)
{
    int cores_per_node = 64;

    int capacity = calculate_cores(
        nodes,
        cores_per_node
    );

    return capacity;
}

int main(int argc, char *argv[])
{   
    if (argc != 2)
    {
        printf("Usage: %s <number of nodes>\n", argv[0]);
        return 1;

    }

    int nodes = atoi(argv[1]);

    int total = calculate_capacity(nodes);

    printf("Total CPU cores: %d\n", total);

    return 0;
}