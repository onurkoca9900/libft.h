#include "libft.h"

char    *ft_strdup(const char *str)
{
    char    *ar;
    size_t  len;

    len = ft_strlen(str);
    ar = (char *)malloc(len + 1);
    if (ar == NULL)
        return (NULL);
    ft_memcpy(ar, str, (len + 1));
    return (ar);
}

int main()
{ 
    char a[] = "onurkoca";

    printf("%s" , ft_strdup(a));
}
