#include <stdio.h>
void print_status(int status);
int classify_cpu(int cpu_usage);

int main(void)
{   
    int cpu_usage[] = {25,50,85,120};
    int n = sizeof(cpu_usage) / sizeof(cpu_usage[0]);
    for(int i = 0; i < n; i++)
    {   
        int status = classify_cpu(cpu_usage[i]);
        print_status(status);
    }
    return 0;
}
void print_status(int status)
{
    if(status == 0)
    {
        printf("INVALID\n");
    }
    else if(status == 1)
    {
        printf("LOW\n");
    }
    else if(status == 2)
    {
        printf("MEDIUM\n");
    }
    else if(status == 3)
    {
        printf("HIGH\n");
    }
}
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

