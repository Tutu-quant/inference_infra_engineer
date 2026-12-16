#include<stdio.h>
#include<stdlib.h>

int main(void)
{   size_t n = 5;
    int *ptr = malloc(5 * sizeof(int));
    ptr[0] = 25;
    ptr[1] = 45;
    ptr[2] = 85;
    ptr[3] = 95;
    ptr[4] = 60;
    if (ptr == NULL)
    {
        printf("Memory allocation fail\n");
        return 1;
    }
    
    for(size_t i = 0; i < n; i++)
    {
        printf("%d\n", *(ptr + i));
    }
    free(ptr);
    return 0;
}