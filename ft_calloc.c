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
    int *arr;
    int count;
    int size;
    int i;

    i = 0;
    count = 4;
    size =sizeof(int);
    arr = ft_calloc(count,size);
    if(arr == NULL)
        return (1);
    while (i < count)
    {
        printf("%d", arr[i]);
        i++;
    }   
    free(arr);
    return (0);
}