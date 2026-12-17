#include "libft.h"

void    *ft_memcpy(void *dest, const void *src, size_t n)
{
    unsigned char   *d;
    unsigned const char *s;
    size_t  i;

    i = 0;
    if(!dest && !src)
        return (NULL);
    d = (unsigned char *)dest;
    s = (unsigned const char *)src;
    while (i < n)
    {
        d[i] = s[i];
        i++;    
    }
    return (dest);
}


int main()
{   
    char a[] = "xyz";
    char b[] = "abcdef";

    printf("%s" , (char *)ft_memcpy(a,b,7));


}