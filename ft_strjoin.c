#include "libft.h"

char    *ft_strjoin(char const *s1, char const *s2)
{
    size_t  len, len2;
    size_t  i;
    char *arr;

    if (!s1 || !s2)
        return (NULL);
    i = 0;
    len = ft_strlen(s1);
    len2 = ft_strlen(s2);
    arr = (char *)malloc(len + len2 + 1);
    if (!arr)
        return (NULL);
    while (s1[i])
    {
        arr[i] = s1[i];
        i++;
    }
    i = 0;
    while (s2[i])
    {
        arr[len + i] = s2[i];
        i++; 
    }
    arr[len + i] = '\0';
    return (arr);
}

int main()
{
    char a[]="onur";
    char b[]="koca";
    printf("%s", ft_strjoin(a,b));
}