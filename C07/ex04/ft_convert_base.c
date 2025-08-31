#include <stdlib.h>
#include <stdio.h>

int is_w_space(char c)
{
    return (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f' || c == '\r');
}

char *ft_convert_base(char *nbr /* , char *base_from, char *base_to */)
{
    int i = 0;
    // skip space
    while (is_w_space(nbr[i]) == 1)
    {
        i++;
    }

    i = 0;
    while (nbr[i] == '+' || nbr[i] == '-')
    {
        i++;
    }

    i++;
    return nbr;
}

int main()
{
    char *res = ft_convert_base(" -4442");

    for (int i = 0; i < 10; i++)
    {
        printf("%c", res[i]);
    }
    return 0;
}
