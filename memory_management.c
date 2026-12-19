#include<stdio.h>
#include<stdlib.h>

int main(void)
{   size_t n = 3;
    int *ptr = malloc( n * sizeof(*ptr));
    int start_value = 10;
    int step = 10;
    if(ptr == NULL)
    {
        printf("Invalid memory allocation\n");
        return 1;
    }
    for(size_t i = 0; i < n; i++)
    {
        ptr[i] = start_value + (int)i * step;
    }

    size_t new_n = 5;
    int *temp = realloc(ptr, new_n * sizeof(*ptr));
    if(temp == NULL)
    {
        printf("Invalid realloc\n");
        free(ptr);
        return 1;
    }
    ptr = temp;
    for(size_t i = n; i < new_n; i++)
    {
        ptr[i] = start_value + (int)i * step;
    }

    for(size_t i = 0; i <  new_n; i++)
    {
        printf("ptr[%zu]: %d\n",i,ptr[i]);
    }
    free(ptr);
    ptr = NULL;
    return 0;

}