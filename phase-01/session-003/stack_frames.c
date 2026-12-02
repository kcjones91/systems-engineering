#include <stdio.h>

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

int main(void)
{
    int nodes = 12;

    int total = calculate_capacity(nodes);

    printf("Total CPU cores: %d\n", total);

    return 0;
}