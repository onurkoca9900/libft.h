#include "libft.h"

static size_t	ft_count_words(char const *s, char c)
{
        size_t  i;
        size_t  count;

        count = 0;
        i = 0;

        while (s[i])
        {
            if (s[i] == c)
                i++;
            else
            {
                count++;
                while (s[i] && s[i] != c)
                {
                    i++;
                }
            }
        }
        return (count);
}




char **ft_split(char const *s, char c)
{

}