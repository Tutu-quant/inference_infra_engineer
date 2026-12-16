#include <stdio.h>

int main(void)
{
    int cpu_usage = 85;
    int *ptr = &cpu_usage;
    printf("%d\n", cpu_usage);

    *ptr = 95;
    printf("%d\n", cpu_usage);

    printf("CPU_USAGE: %p, PTR: %p\n", (void *)&cpu_usage, (void*)ptr );
}