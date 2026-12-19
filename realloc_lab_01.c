#include<stdlib.h>
#include<stdio.h>

int main(void)
{
    size_t n = 5;
    int *ptr = malloc(n * sizeof(*ptr));
    if(ptr == NULL)
    {
        printf("Invalid memory allocatio\n");  
        return 1;
    }
    ptr[0] = 25;
    ptr[1] = 45;
    ptr[2] = 85;
    ptr[3] = 95;
    ptr[4] = 60;

    size_t new_n = 10;
    int *temp = realloc(ptr, new_n * sizeof(*ptr));
    if(temp == NULL)
    {
        printf("Reallocation failed\n");
        free(ptr);
        return 1;
    }
    ptr = temp;
    ptr[5] = 70;
    ptr[6] = 75;
    ptr[7] = 80;
    ptr[8] = 90;
    ptr[9] = 100;

    for(size_t i = 0 ; i < n; i++)
    {
        printf("ptr[%zu] Giá trị cũ là: %d\n",i, *(ptr + i));
    }
    for(size_t i = 0; i < new_n; i++)
    {
        printf("ptr[%zu] giá trị đầy đủ là: %d\n",i, *(ptr + i));
    }
    free(ptr);
    return 0;

}    