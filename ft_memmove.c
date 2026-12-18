#include "libft.h"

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
  char str[]="abcdef";
  printf("%s", (char *)ft_memmove(str + 2 , str , 2));
  printf("%s", (char *)ft_memcpy(str + 2 , str , 2));
 
}