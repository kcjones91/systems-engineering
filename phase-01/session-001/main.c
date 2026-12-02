#include <stdio.h>

int calculate_cores(int nodes, int cores_per_node)
{
    return nodes * cores_per_node;
}

int main(void)
{

    int nodes = 8;
    int cores_per_node = 32;

    int total_cores = calculate_cores(
        nodes,
        cores_per_node
    );

    printf("Total CPU cores: %d\n", total_cores);

    return 0;

}