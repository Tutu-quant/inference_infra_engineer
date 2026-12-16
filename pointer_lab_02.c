#include<stdio.h>
void update_cpu_usage(int *cpu_usage);

int main(void)
{
    int cpu_usage = 85;
    update_cpu_usage(&cpu_usage);

    printf("%d", cpu_usage);

}

void update_cpu_usage(int *cpu_usage)
{
    *cpu_usage = 95;
}
