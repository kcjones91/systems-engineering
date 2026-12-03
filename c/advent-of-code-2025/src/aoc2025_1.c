#include <stdio.h>

#define BEGIN 50
#define START 0
#define END 99

struct Instruction {
    char direction;
    int clicks;
};

int turn_right (int position, int clicks) {
    return (position + clicks ) % 100;
}

// Review -- https://stackoverflow.com/questions/11720656/modulo-operation-with-negative-numbers
int turn_left (int position, int clicks) {
    return (position + (100 - (clicks % 100))) % 100;
}

int main() {
    struct Instruction instructions[] = {{'R', 60}, {'L', 25}, {'R', 100}, {'L', 85}};   
}