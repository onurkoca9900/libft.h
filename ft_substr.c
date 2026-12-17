#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
    char *ar;
    size_t slen;

    if (!s)
        return (NULL);
    slen = ft_strlen(s);    
    if (start >= slen)
        {
            ar = (char *)malloc(1);
            if(!ar)
                return (NULL);
            ar[0] = '\0';
            return (ar);
        }
    if (len > slen - start)
        len = slen - start;
    ar = (char *)malloc(sizeof(char) * len + 1);
    if (ar == NULL)
        return (NULL);
    ft_strlcpy(ar, s + start, len + 1);
    return (ar);
}

int main()
{   
    char a[] = "onurkoca";
    
    char *b = ft_substr(a, 3, 2);
    printf("%s", b);


}