#include "libft.h"
#include <stddef.h>

void	*ft_memmove(void *dst, const void *src, size_t n)
{
  unsigned char *s;
  unsigned char *d;

  s = (unsigned char *)src;
  d = (unsigned char *)dst;
  if (d > s)
  {
    while (n > 0)
    {
        n--;
        d[n] = s[n];
    }
  }
  else
    ft_memcpy(dst, src, n);
  return (dst);
}


int main()
{
    char a[] ="abcdef";
    char b[] ="asdaaaaaaaaaa";

    printf("%s", (char *)ft_memmove(a,b,2));
    return 0;
}