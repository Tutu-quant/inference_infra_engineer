#include <stdio.h>

typedef struct Process 
{
    int pid;
    int ppid;
    char name[64];
    float cpu_usage;
} Process;

int main(void)
{
    Process process1;
    process1.pid = 2048;
    process1.ppid = 1;
    process1.cpu_usage = 75.5;

    snprintf(process1.name, sizeof(process1.name), "python");

    printf("Process pid: %d\nProcess ppid: %d\nProcess cpu_usage: %.2f\nProcess name: %s\n",process1.pid, process1.ppid,process1.cpu_usage,process1.name);
    return 0;
    
    
}