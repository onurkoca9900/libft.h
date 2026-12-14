#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char *ptr;
	size_t	i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

int main()
{
	char s[5];
	int c = 2;
	size_t n = 3;
	ft_memset(s, c, n);
	size_t i = 0;
	while (i < n)
	{
		printf("%d ", s[i]);
		i++;
	}
	return 0;
}