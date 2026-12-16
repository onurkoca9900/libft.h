#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
    void  *ar;
    
    ar = malloc(count * size);
    if(ar == NULL)
        return (NULL);
    ft_bzero(ar, (count * size));
    return (ar);
}

#include <stdio.h>
int main()
{
    char *a;

    size_t count = 4;
    size_t size = 3;
    size_t i = 0;
    a = (char *)ft_calloc(count, size);

    while(i < count * size)
    {
        printf("%d",a[i]);
        i++;
    }
    free(a);
    return 0;
}