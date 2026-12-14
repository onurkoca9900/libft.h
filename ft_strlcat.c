#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t  i , j;
    j = 0;
    i = 0;

    while (dst[i])
    {
        i++;
    }

    while (src[j] && j < (size - 1))
    {
        dst[i] = src[j];
        i++;
        j++;
    }
    
    

}