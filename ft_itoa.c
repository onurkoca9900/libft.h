#include "libft.h"

static int ft_lennmb(int n, int sign)
{
    int i;
    
    i = 0;
    if (n == 0)
        i++;
    while (n != 0)
    {
        n = n / 10;
        i++;
    }
    if (sign < 0)
        i++;
    return (i);  
}

char    *ft_itoa(int n)
{
    int sign;
    char    *str;
    int len;
    long    nb;

    sign = 1;
    if (n < 0)
        sign = -1;
    len = ft_lennmb(n, sign);
    str = (char *)malloc(sizeof(char) * (len + 1));
    if (!str)
        return (NULL);
    str[len] = '\0';
    if (n < 0)
        str[0] = '-';
    if (n == 0)
        str[0] = '0';
    nb = (long)n * sign;
    while (nb > 0)
    {
       str[--len] = (nb % 10) + '0';
       nb /= 10;
    }
    return (str);
}