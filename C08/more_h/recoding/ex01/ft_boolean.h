#ifndef T_BOOL
#define T_BOOL

#include <unistd.h>
typedef _Bool t_bool;

#define TRUE 1
#define FALSE 0
#define EVEN(x) (x % 2) == 0 ? TRUE : FALSE
#define EVEN_MSG "I have an even number of arguments."
#define ODD_MSG "I have an odd number of arguments."
#define SUCCESS 0

// int t_bool ft_is_even(int nbr);
// void ft_putstr(char *str);

#endif
