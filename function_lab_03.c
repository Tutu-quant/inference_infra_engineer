#include <stdio.h>
void print_status(int status);
int classify_cpu(int cpu_usage);
void print_summary(int total_invalid, int total_high, int total_medium, int total_low);
int main(void)
{
    int cpu_usage[] = {25, 50, 85, 120};
    int n = sizeof(cpu_usage) / sizeof(cpu_usage[0]);
    int total_high = 0;
    int total_medium = 0;
    int total_low = 0;
    int total_invalid = 0;
    for (int i = 0; i < n; i++)
    {
        int status = classify_cpu(cpu_usage[i]);
        if(status == 0)
        {
            total_invalid++;
        }
        else if(status == 1)
        {
            total_low++;
        }
        else if(status == 2)
        {
            total_medium++;
        }
        else if(status == 3)
        {
            total_high++;
        }
        print_status(status);
    }
    print_summary(total_invalid,total_high,total_medium,total_low);
    return 0;
}
void print_status(int status)
{
    if (status == 0)
    {
        printf("INVALID\n");
    }
    else if (status == 1)
    {
        printf("LOW\n");
    }
    else if (status == 2)
    {
        printf("MEDIUM\n");
    }
    else if (status == 3)
    {
        printf("HIGH\n");
    }
}
int classify_cpu(int cpu_usage)
{
    if (cpu_usage < 0 || cpu_usage > 100)
    {
        return 0;
    }
    else if (cpu_usage < 50)
    {
        
        return 1;
    }
    else if (cpu_usage >= 50 && cpu_usage < 80)
    {
        
        return 2;
    }
    else
    {
        return 3;
    }
}
void print_summary(int total_invalid, int total_high, int total_medium, int total_low)
{   printf("Total invalid: %d", total_invalid);
    printf("Total high: %d\n", total_high);
    printf("Total medium: %d\n", total_medium);
    printf("Total low: %d\n", total_low);
}
