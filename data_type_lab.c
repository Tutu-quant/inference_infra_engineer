#include<stdio.h>

int main()
{// Phần A
    int pid = 1001;
    float cpu_usage = 45.5f;
    double memory_usage = 1024.75;
    char process_state = 'R';
 // Phần B
    printf("%d\n", pid);
    printf("%f\n", cpu_usage);
    printf("%lf\n", memory_usage);
    printf("%c\n", process_state);
 // Phần C

    printf("Size of int: %zu bytes\n", sizeof(pid));
    printf("Size of float: %zu bytes\n", sizeof(cpu_usage));
    printf("Size of double: %zu bytes\n", sizeof(memory_usage));
    printf("Size of char: %zu bytes\n", sizeof(process_state));

 // Phần D
    printf("Pid + 100 = %d\n", pid + 100);
    printf("CPU Usage * 2 = %f\n", cpu_usage * 2);
    printf("Memory Usage / 2 = %f\n", memory_usage / 2);
    printf("Phần dư của Pid / 3 = %d\n", pid % 3);

}