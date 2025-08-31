/* #include <stdlib.h>
#include <stdio.h>

int ft_ultimate_range(int **range, int min, int max)
{
    if (min > max)
    {
        return 0;
    }

    int res = max - min;

    int *array = (int *)malloc(res * sizeof(int));

    while (array == NULL)
    {
        return 0;
    }

    int i = 0;
    while (i < res)
    {
        array[i] = min + i;
        i++;
    }

    *range = array;
    return res;
}

int main()
{
    int *renge;
    int i = -20;
    int j = -10;

    int res = ft_ultimate_range(&renge, i, j);

    if (res > 0 && renge != NULL)
    {
        printf("Allocated %d elements:\n", res);
        for (int k = 0; k < res; k++)
        {
            printf("%d ", renge[k]);
        }
        printf("\n");
        free(renge);
    }
    else if (res == 0)
    {
        printf("Empty range.\n");
    }
    else
    {
        printf("Memory allocation failed.\n");
    }

    return 0;
} */

#include <stdlib.h>
#include <stdio.h>

int ft_ultimate_range(int **range, int min, int max)
{
    if (min > max)
    {
        return 0;
    }

    int res = max - min;

    *range = (int *)malloc(res * sizeof(int));

    if (range == NULL)
    {
        *range = NULL;
        return 0;
    }

    int i = 0;
    while (i < res)
    {
        (*range)[i] = min + i;
        i++;
    }

    return res;
}

int main()
{
    int renge;
    int *renge1 = &renge;
    int **renge2 = &renge1;

    int i = -20;
    int j = -10;

    int res = ft_ultimate_range(renge2, i, j);

    if (res > 0 && renge1 != NULL)
    {
        printf("Allocated %d elements:\n", res);
        for (int k = 0; k < res; k++)
        {
            printf("%d ", renge1[k]);
        }
        printf("\n");
        free(*renge2);
    }
    else if (res == 0)
    {
        printf("Empty range.\n");
    }
    else
    {
        printf("Memory allocation failed.\n");
    }

    return 0;
}

/*

If the value of min is greater or equal to max’s value, range will point on NULL
and it should return 0.

*/