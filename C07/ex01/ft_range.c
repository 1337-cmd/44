#include <stdlib.h>
#include <stdio.h>

int *ft_range(int min, int max)
{
    if (min >= max)
    {
        return NULL;
    }
    int nbr = max - min;
    int *res = (int *)malloc(nbr * sizeof(int));

    if (res == NULL)
    {
        return NULL;
    }

    int i = 0;
    while (i < nbr)
    {
        res[i] = min + i;
        i++;
    }

    return res;
}

int main()
{
    int *res = ft_range(3, 7);
    int min = 3;
    int max = 7;

    int size = max - min;
    for (int i = 0; i < size; i++)
    {
        if (i != size - 1)
        {
            printf("%d, ", res[i]);
        }
        else
        {
            printf("%d", res[i]);
        }
    }
    free(res);

    return 0;
}
