#include <stdio.h>

typedef struct
{
    int pid;
    int ppid;
    float cpu_usage;
    char state;
} Process;

int main(void)
{
    Process process;

    printf("Size of int: %zu\n", sizeof(int));
    printf("Size of float: %zu\n", sizeof(float));
    printf("Size of char: %zu\n", sizeof(char));
    printf("Size of Process: %zu\n", sizeof(Process));

    printf("Address pid: %p\n", (void *)&process.pid);
    printf("Address ppid: %p\n", (void *)&process.ppid);
    printf("Address cpu_usage: %p\n", (void *)&process.cpu_usage);
    printf("Address state: %p\n", (void *)&process.state);

    return 0;
}