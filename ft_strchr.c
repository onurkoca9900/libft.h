#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
    size_t  i;
    unsigned char chr;

    i = 0;
    chr = (unsigned char)c;
    while (s[i])
    {
        if (s[i] == chr)
            return ((char *)&s[i]);
        i++;
    }
    if (chr == '\0')
        return ((char *)&s[i]);
    return (NULL);
}