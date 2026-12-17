#include "libft.h"

void ft_striteri(char *s, void (*f)(unsigned int, char*))
{
    unsigned int i;

    if (s && f)
    {
        i = 0;
        while (s[i])
        {
            f(i, &s[i]);
            i++;
        }
    }
}

static void toupper(unsigned int i, char *a)
{
    (void)i;
    if (*a >= 'a' && *a <= 'z')
        *a = *a - 32;
    
}

int main()
{   
    int i = 0;
    char a[] = "onuRKocASD23a";
    ft_striteri(a, toupper);
    while(a[i])
    {
        printf("%c", a[i]);
        i++;
    }
    return 0;
}