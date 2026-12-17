#include "libft.h"

char *ft_strtrim(char const *s1, char const *set)
{
    char    *ar;
    size_t  start;
    size_t  end;
    size_t  i;

    i = 0;
    start = 0;
    if (!s1 || !set)
        return (NULL);
    end = ft_strlen(s1);
    while (s1[start] && ft_strchr(set, s1[start]))
        start++;
    while (end > start && ft_strchr(set, s1[end - 1]))
        end--;
    ar = (char *)malloc(sizeof(char) * (end - start) + 1);
    if (!ar)
        return (NULL);
    while (start < end)
    {
        ar[i] = s1[start];
        start++;
        i++;
    }
    ar[i] = '\0';
    return (ar);
}


int main(void)
{
    char *a="xxxxonurkocaxxx";
    char *b="x";
    char *c;
    c = ft_strtrim(a,b);
    printf("%s ", c);
    free(c);
    return 0;
}