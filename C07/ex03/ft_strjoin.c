#include <stdlib.h>
#include <stdio.h>

int ft_strlen(char *str)
{
    int len = 0;
    while (*str++)
        len++;
    return len;
}
char *ft_strncpy(char *s1, char *s2, int size)
{
    int i = 0;
    while (s1[i])
    {
        i++;
    }

    int j = 0;
    while (j < size)
    {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';

    return s1;
}

char *ft_strjoin(int size, char **strs, char *sep)
{
    char *result;
    if (size <= 0)
    {
        result = malloc(1);
        if (result)
        {
            result[0] = '\0';
        }
        return result;
    }

    int i = 0;
    int str_len = 0;
    while (i < size)
    {
        str_len = str_len + ft_strlen(strs[i]);
        i++;
    }

    // int len_sep = ft_strlen(sep);

    str_len = str_len + ((size - 1) * ft_strlen(sep));

    result = malloc((str_len + 1) * sizeof(char));

    if (result == NULL)
    {
        return NULL;
    }

    /* int pos = 0; */
    i = 0;
    while (i < size)
    {
        result = ft_strncpy(result, strs[i], ft_strlen(strs[i]));
        if (i < size - 1)
        {
            result = ft_strncpy(result, sep, ft_strlen(sep));
        }

        i++;
    }

    // result[i] = '\0';

    return result;
}

int main()
{
    char *strs[] = {"anass", "jawad", "messii"};
    char sep[] = "___";
    int size = 3;

    char *res = ft_strjoin(size, strs, sep);

    printf("%s\n", res);
    free(res);

    return 0;
}