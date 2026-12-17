#include "libft.h"

void    ft_bzero(void *s, size_t n)
{
    size_t  i;
    unsigned char *ptr;

    ptr = (unsigned char *)s;
    i = 0;
    while (i < n)
    {
        ptr[i] = '\0';
        i++;
    }
}

/*int main()
{
    char a[] = "onurkoca";
    size_t i = 0;
    ft_bzero(a,5);
    while(i < 5)
    {
        printf("%d" , a[i]);
        i++;
    }
}*/