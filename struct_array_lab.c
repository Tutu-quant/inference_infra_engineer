#include<stdio.h>

typedef struct Process
{
    int pid;
    int ppid;
    char name[64];
    float cpu_usage;
} Process;


int main(void)
{
    Process process[3];
    for(int i = 0; i < 3; i++)
    {
        printf("Nhập PID phần tử thú [%d]: ", i);
        scanf("%d", &process[i].pid);
        printf("Nhập PPID phần tử thú [%d]: ", i);
        scanf("%d", &process[i].ppid);
        printf("Nhập CPU USAGE phần tử thú [%d]: ", i);
        scanf("%f", &process[i].cpu_usage);
        printf("Nhập NAME phần tử thú [%d]: ",i);
        scanf("%63s", process[i].name);
    }
    printf("\n");
    printf("==== PROCESS IFORMATION ====")
    for(int i = 0; i < 3; i++)
    {
        printf("PID: %d\n",process[i].pid);
        printf("PPID: %d\n",process[i].ppid);
        printf("CPU USAGE: %.2f\n",process[i].cpu_usage);
        printf("NAME: %s\n",process[i].name);
        printf("\n");
    }
    return 0;
}