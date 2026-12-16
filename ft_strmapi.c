#include "libft.h"

char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
    char    *str;
    size_t  i;

    if (!s || !f)
        return (NULL);
    str = (char *)malloc(sizeof(char) * ft_strlen(s) + 1);
    if (!str)   
        return (NULL);
    i = 0;
    while(s[i])
    {
        str[i] = f(i, s[i]);
        i++;
    }
    str[i] = '\0';
    return (str);
}


static char fun(unsigned int i, char c)
{
    (void)i;
    if (c >= 'a' && c <= 'z')
        return (c - 32);
    return c;
}

int main()
{
    const char a[] ="onUr";
    char *res;

    res = ft_strmapi(a, fun);
    if (!res)
        return (1);
    printf("%s", res);
    free(res);
    return 0;
}