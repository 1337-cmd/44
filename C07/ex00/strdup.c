#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int ft_strlen(char *str)
{
    int len = 0;
    while (*str++)
    {
        len++;
    }
    return len;
}

void ft_putstr(char *str)
{
    int i = 0;
    while (str[i] != '\0')
    {
        write(1, &str[i], 1);
        i++;
    }
}

char *ft_strdup(char *src)
{
    int size = ft_strlen(src);

    char *cpy = (char *)malloc((size + 1) * (sizeof(char)));

    if (cpy == NULL)
    {
        return NULL;
    }

    int i = 0;

    while (src[i] != '\0')
    {
        cpy[i] = src[i];
        i++;
    }

   /*  i = 0;
    while (i < size)
    {
        ft_putstr(cpy);
        i++;
    } */

    cpy[i] = '\0';

    return cpy;
}

int main()
{
    char *res = ft_strdup("Anas");

    printf("%s\n", res);
    free(res);
    return 0;
}
