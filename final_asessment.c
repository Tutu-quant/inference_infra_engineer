#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <stdint.h>

void print_cpu_usage(const int *cpu_usage, size_t n);
int read_cpu_usage(int *cpu_usage, size_t n);
int validate_cpu_usage(const int *cpu_usage, size_t n);
double calculate_average(const int *cpu_usage, size_t n);
int find_max(const int *cpu_usage, size_t n);
int find_min(const int *cpu_usage, size_t n);
void analyze_cpu_usage(
    const int *cpu_usage,
    size_t n,
    size_t *low_count,
    size_t *medium_count,
    size_t *high_count
);

int main(void)
{   size_t low = 0;
    size_t medium = 0;
    size_t high = 0;
    size_t n;
    printf("Nhập số lượng phần tử process: ");
    if (scanf("%zu", &n) != 1 || n == 0)
    {
        printf("Invalid number of process!!!");
        return 1;
    }
    int *cpu_usage = malloc(n * sizeof(*cpu_usage));

    if( n > SIZE_MAX / sizeof(*cpu_usage))
    {
        return 1;
    }
    if (cpu_usage == NULL)
    {
        return 1;
    }
    if (!read_cpu_usage(cpu_usage, n))
    {
        free(cpu_usage);
        cpu_usage = NULL;
        return 1;
    }
    if (!validate_cpu_usage(cpu_usage, n))
    {
        free(cpu_usage);
        cpu_usage = NULL;
        return 1;
    }
    printf("===== CPU USAGE LIST =====\n");
    print_cpu_usage(cpu_usage, n);
    printf("===== ANALYST =====\n");
    printf("Average CPU Usage: %.2f%%\n", calculate_average(cpu_usage, n));
    printf("Max value: %d%%\n", find_max(cpu_usage, n));
    printf("Min value is: %d%%\n", find_min(cpu_usage, n));
    printf("==== CPU CLASSIFICATION ====\n");
    analyze_cpu_usage(cpu_usage, n, &low, &medium, &high);
    printf("LOW: %zu\n MEDIUM: %zu\n HIGH: %zu\n TOTAL: %zu\n",low, medium, high, n);
    free(cpu_usage);
    cpu_usage = NULL;
    return 0;
}
void print_cpu_usage(const int *cpu_usage, size_t n)
{
    if (cpu_usage == NULL)
    {
        printf("Unvalid cpu_usage!");
        return;
    }
    for (size_t i = 0; i < n; i++)
    {
        printf("Process [%zu]: %d%%\n", i + 1, cpu_usage[i]);
    }
}
int read_cpu_usage(int *cpu_usage, size_t n)
{
    if (cpu_usage == NULL)
    {
        printf("Invalid CPU USAGE!\n");
        return 0;
    }
    for (size_t i = 0; i < n; i++)
    {
        printf("Process thứ [%zu]:", i + 1);
        if (scanf("%d", &cpu_usage[i]) != 1)
        {
            printf("Invalid input!\n");
            return 0;
        }
        if (cpu_usage[i] < 0 || cpu_usage[i] > 100)
        {
            printf("Invalid cpu usage!\n");
            return 0;
        }
    }
    return 1;
}
int validate_cpu_usage(const int *cpu_usage, size_t n)
{
    if (cpu_usage == NULL)
    {
        printf("Invalid CPU USAGE");
        return 0;
    }
    for (size_t i = 0; i < n; i++)
    {
        if (cpu_usage[i] < 0 || cpu_usage[i] > 100)
        {
            return 0;
        }
    }
    return 1;
}
double calculate_average(const int *cpu_usage, size_t n)
{
    long long sum = 0;

    for (size_t i = 0; i < n; i++)
    {
        if (sum > LLONG_MAX - (long long)cpu_usage[i])
        {
            printf("Integer overflow!\n");
            return 0;
        }

        sum += cpu_usage[i];
    }

    return (double)sum / n;
}
int find_max(const int *cpu_usage, size_t n)
{   if( n == 0)
    {
        return 1;
    }
    int max = cpu_usage[0];
    for (size_t i = 1; i < n; i++)
    {
        if (max < cpu_usage[i])
        {
            max = cpu_usage[i];
        }
    }
    return max;
}

int find_min(const int *cpu_usage, size_t n)
{
    int min = cpu_usage[0];
    for (size_t i = 1; i < n; i++)
    {
        if (min > cpu_usage[i])
        {
            min = cpu_usage[i];
        }
    }
    return min;
}

void analyze_cpu_usage(
    const int *cpu_usage,
    size_t n,
    size_t *low_count,
    size_t *medium_count,
    size_t *high_count 
)
{   if(cpu_usage == NULL || low_count == NULL || medium_count == NULL || high_count == NULL)
    {
        printf("Invalid cpu_usage!");
        return;
    }
    *low_count = 0;
    *medium_count = 0;
    *high_count = 0;

    for(size_t i = 0; i < n; i++)
    {
        if(cpu_usage[i] < 40)
        {
            (*low_count)++;
        }
        else if(cpu_usage[i] < 70)
        {
            (*medium_count)++;
        }
        else{
            (*high_count)++;
        }
    }
}