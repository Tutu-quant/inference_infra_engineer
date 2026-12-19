#include <stdio.h>
#include <string.h>

typedef struct Process
{
    int pid;
    int ppid;
    char name[64];
    float cpu_usage;
} Process;

typedef struct
{
    Process process;
    int expected;
} TestCase;

int read_process(Process *process);
void print_process(const Process *process);
void update_cpu_usage(Process *process, float new_cpu);
int validate_process(const Process *process);
void run_validation_test(void);

int main(void)
{
    /*Process process[3];
    for(size_t i = 0; i < 3; i++)
    {
        if(!read_process( &process[i]) ||
            !validate_process(&process[i])
        )
        {
            printf("input failed!\n");
            return 1;
        }
            print_process(&process[i]);
    }
    update_cpu_usage( &process[0], 85.5f );
    printf("\nAFTER UPDATE\n");
    print_process(&process[0]);
    return 0;*/
    run_validation_test();
    return 0;
}

int read_process(Process *process)
{
    if (process == NULL)
    {
        return 0;
    }

    printf("Nhập giá trị pid:");
    if (scanf("%d", &process->pid) != 1)
    {
        return 0;
    }
    printf("Nhập giá trị ppid: ");
    if (scanf("%d", &process->ppid) != 1)
    {
        return 0;
    }
    printf("Nhập giá trị CPU USAGE: ");
    if (scanf("%f", &process->cpu_usage) != 1)
    {
        return 0;
    }
    printf("Nhập giá trị name: ");
    if (scanf("%63s", process->name) != 1)
    {
        return 0;
    }

    return 1;
}

void print_process(const Process *process)
{
    if (process == NULL)
    {
        return;
    }
    printf("PID: %d\n", process->pid);
    printf("PPID: %d\n", process->ppid);
    printf("CPU USAGE: %.2f\n", process->cpu_usage);
    printf("Name: %s\n", process->name);
}

void update_cpu_usage(Process *process, float new_cpu)
{
    if (process == NULL)
    {
        return;
    }
    process->cpu_usage = new_cpu;
}

int validate_process(const Process *process)
{
    if (process == NULL)
    {
        return 0;
    }
    else if (process->pid <= 0)
    {
        return 0;
    }
    else if (process->ppid < 0)
    {
        return 0;
    }
    else if (process->cpu_usage < 0 || process->cpu_usage > 100)
    {
        return 0;
    }
    else if (process->name[0] == '\0')
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

void run_validation_test(void)
{
    TestCase tests[] = {
        {{1024, 1, "python", 75.5f}, 1},
        {{-1, 1, "python", 75.5f}, 0},
        {{1024, -1, "python", 75.5f}, 0},
        {{1024, 1, "python", -1.0f}, 0},
        {{1024, 1, "python", 100.1f}, 0},
        {{1024, 1, "nginx", 0.0f}, 1},
        {{1024, 1, "redis", 100.0f}, 1},
        {{1024, 1, "", 50.0f}, 0}};
    size_t passed = 0;
    size_t failed = 0;
    for (size_t i = 0; i < sizeof(tests) / sizeof(tests[0]); i++)
    {
        int result = validate_process(&tests[i].process);
        if (result == tests[i].expected)
        {
            printf("PASS\n");
            passed += 1;
        }
        else
        {
            printf("FAIL");
            failed += 1;
        }
    }
    int result = validate_process(NULL);

    if (result == 0)
    {
        printf("NULL TEST: PASS\n");
    }
    else
    {
        printf("NULL TEST: FAIL\n");
    }
    printf("PASS: %zu\n", passed);
    printf("FAIL: %zu\n", failed);
}