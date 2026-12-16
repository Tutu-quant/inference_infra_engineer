#include <stdio.h>

int main(void)
{
    int total_tasks = 10;
    int completed_tasks = 3;

    int total_memory = 1024;
    int used_memory = 700;

    //Task A
    float task_ratio = completed_tasks / total_tasks;
    printf(" Task ratio is: %f\n", task_ratio);

    // Task B
    float task_ratio_correct = (float)completed_tasks / total_tasks;
    printf("Task ratio correct is: %f\n",task_ratio_correct);

    // Task C
    float memory_ratio = (float) used_memory / total_memory;
    printf("memory ratio is: %f\n", memory_ratio);

    // Task D
    printf("Task ratio percentage is: %.2f %%\n", task_ratio_correct * 100);
    printf("Memory ratio percentage is: %f %%\n", memory_ratio * 100);
}