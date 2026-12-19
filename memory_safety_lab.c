#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    size_t n = 5;
    int *ptr = malloc(n * sizeof(*ptr));

    if (ptr == NULL)
    {
        return 1;
    }

    for (size_t i = 0; i < n; i++)
    {
        ptr[i] = (int)(i * 10);
    }

    ptr[5] = 100;

    free(ptr);
    return 0;
}