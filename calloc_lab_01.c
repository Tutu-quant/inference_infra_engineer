#include<stdlib.h>
#include<stdio.h>

int main(void)
{
    size_t n = 5;
    int *ptr = calloc(n, sizeof(int));

    if(ptr == NULL)
    {
        printf("Cap phat khong thanh cong\n");
        return 1;

    }
    for(size_t i = 0; i < n; i++)
    {
        printf("Giá trị trước khi gán: %d\n", *(ptr + i));
    }
        ptr[0] = 25;
        ptr[1] = 45;
        ptr[2] = 85;
        ptr[3] = 95;
        ptr[4] = 60;

    for(size_t i = 0; i < n; i++)
    {
        printf("Giá trị sau khi gán: %d\n", *(ptr + i));
    }
    free(ptr);
    ptr = NULL;
    return 0;

}