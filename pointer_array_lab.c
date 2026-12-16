#include<stdio.h>

int main(void)
{
    int cpu_usage[] = {25,45,85,95};
    int *ptr = cpu_usage;

    for(size_t i = 0; i < sizeof(cpu_usage) /sizeof(*ptr); i++)
    {
        printf("CPU[%d]\n", *(ptr+i));
    }
}