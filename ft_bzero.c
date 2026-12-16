#include "libft.h"

void    ft_bzero(void *s, size_t n)
{
    unsigned char *ptr;
    size_t i;

    i = 0;  
    ptr = (unsigned char *)s;
    while (i < n)
    {
        ptr[i] = '\0';
        i++;
    }
}

int main()
{
    char a[] = "onurkoca";
    size_t i = 0;
    ft_bzero(a,3);
    while(i < 5){

                 printf("%d" , a[i]);
                i++;
    }
}