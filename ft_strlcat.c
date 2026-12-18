#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t  dstlen;
    size_t  srclest;
    size_t  i;

    dstlen = ft_strlen(dst);
    srclest= ft_strlen(src);
    if (size <= dstlen)
        return (size + srclen);
    i = 0;
    while(src[i] && (dstlen + i) < (size - 1))
    {
        dst[dstlen + i] = src[i];
        i++;
    }
    dstlen[dstlen + i] = '\0';
    return (dstlen + srclen);
}