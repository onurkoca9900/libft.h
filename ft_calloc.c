#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
    char *res;

    if (size != 0 && count > (size_t) - 1 / size)
		return (NULL);
    res = (char *)malloc(sizeof(char) * (count * size));
    if (!res)
        return (NULL);
    ft_bzero(res, (count * size));
    return (res);
}

#include <stdio.h>

int main()
{
    char *a;

    size_t count = 2;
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