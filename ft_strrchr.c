#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
    size_t len;
    size_t i;

    i = 0;
    len = ft_strlen(s);
    while (i <= len)
    {
        if (s[i] == (char)c)
            return ((char *)&s[i]);
        i++;
    }
    return (NULL);
}

int main(void)
{
    char a[] ="onur";
    
    char *res;
    res = ft_strchr(a,'u');
    printf("%s" , res);
}