#include "libft.h"

int	ft_atoi(const char *str)
{
    size_t i;
    int sign;
    int num;

    num = 0;
    i = 0;
    sign = 1;

    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
    {
        i++;
    }

    if (str[i] == '-' || str[i] == '+')
    {
        if(str[i] == '-')
            sign = -1;
        i++;
    }

    while (str[i] >= '0' && str[i] <= '9')
    {
        num = (10 * num) + (str[i] - '0');
        i++;
    }
    return (sign * num);
}

int main()
{
    char a[]="    -232as32asd";
    printf("%d" ,ft_atoi(a));

}