#include <stdio.h>

int classify_cpu(int cpu_usage)
{
    if(cpu_usage < 0 || cpu_usage > 100)
    {
        return 0;
    }
    else if(cpu_usage < 50)
    {
        return 1;
    }
    else if(cpu_usage >= 50 && cpu_usage < 80)
    {
        return 2;
    }
    else
    {
        return 3;
    }
}

int main(void)
{   
    int cpu_usage[] = {25,50,85,120};
    int n = sizeof(cpu_usage) / sizeof(cpu_usage[0]);
    for(int i = 0; i < n; i++)
    {   
        int status = classify_cpu(cpu_usage[i]);
        printf("CPU: %d | STATUS CODE: %d\n",cpu_usage[i], status);
    }
    return 0;
}