#include <stdio.h>

int main(void)
{
    int cpu_usage[] = {25, 45, 85, 120, -5};
    int invalid_count = 0;
    int total_process = 5;

    int high_count = 0;
    int medium_count = 0;
    int low_count = 0;

    for (int i = 0; i < total_process; i++)
    {
        if (cpu_usage[i] > 100 || cpu_usage[i] < 0)
        {
            printf("Process %d | CPU: %d%% | STATUS: INVALID\n", i + 1, cpu_usage[i]);
            invalid_count++;
        }
        else if (cpu_usage[i] > 80)
        {

            high_count++;
            printf("Process %d | CPU: %d%% | STATUS: HIGH\n", i + 1, cpu_usage[i]);
        }
        else if (cpu_usage[i] >= 50 && cpu_usage[i] < 80)
        {

            medium_count++;
            printf("Process %d | CPU: %d%% | STATUS: MEDIUM\n", i + 1, cpu_usage[i]);
        }
        else if (cpu_usage[i] < 50)
        {
            printf("Process %d | CPU: %d%% | STATUS: LOW\n", i + 1, cpu_usage[i]);
            low_count++;
        }
    }
    printf("==== CPU SUMMARY ====\n");
    printf("HIGH: %d\n", high_count);
    printf("MEDIUM: %d\n", medium_count);
    printf("LOW: %d\n", low_count);
    printf("INVALID: %d\n", invalid_count);
    printf("TOTAL: %d\n", total_process);
    return 0;
}