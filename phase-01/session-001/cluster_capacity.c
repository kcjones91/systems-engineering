#include <stdio.h>

int calculate_cores(int nodes, int cores_per_node )
{
    return nodes * cores_per_node;
}

int calculate_gpus(int nodes, int gpus_per_node) 
{
    
    return nodes * gpus_per_node;
}

int calculate_ram(int nodes, int ram_per_node) 
{

    return nodes * ram_per_node;
}



int main(void)
{

    int nodes = 12;
    int cores_per_node = 64;
    int ram = 256;
    int gpus = 2;

    int total_cores = calculate_cores (
        
        nodes,
        cores_per_node
    );

    int total_gpus = calculate_gpus(
        
        nodes,
        gpus
    );

    int total_ram = calculate_ram(
        
        nodes,
        ram
    );

    printf("Cluster Capacity Report\n");
    printf("-----------------------\n");
    printf("Compute nodes: %d\n", nodes);
    printf("Total CPU cores: %d\n", total_cores);
    printf("Total RAM: %d GB\n", total_ram);
    printf("Total GPUs: %d\n", total_gpus);

}


