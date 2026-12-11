#include <stdio.h>
#include <stdlib.h>

int global_var = 100;
int uninitialized_var;

int main() {
    int local_var = 50;

    printf("Hello from ELF Demo!\n");
    printf("Global variable: %d\n", global_var);
    printf("Local variable: %d\n", local_var);

    return 0;
}

