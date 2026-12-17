#include "libft.h"

static size_t	ft_count_words(char const *s, char c)
{
    size_t  count;
    size_t  i;

    count = 0;
    i = 0;
    while(s[i])
    {
        while(s[i] && s[i] == c)
            i++;
        if (s[i])
            count++;
        while (s[i] && s[i] != c)
            i++;
    }
    return (count);
}

static char **ft_free_all(char **arr, size_t count)
{
    while (count > 0)
    {
        count--;
        free(arr[count]);
    }
    free(arr);
    return (NULL);
}

static char	*ft_word_dup(char const *s, size_t len)
{
    char    *word;
    size_t  i

    word = (char *)malloc(sizeof(char) * (len + 1));
    if (!word)
        return (NULL);
    i = 0;
    while (i < len)
    {
        word[i] = s[i];
        i++;
    }
    word[i] = '\0';
    return (word);
}

static char	**ft_fill_arr(char **arr, char const *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	start;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			arr[j] = ft_word_dup(&s[start], i - start);
			if (!arr[j])
				return (ft_free_all(arr, j));
			j++;
		}
	}
	arr[j] = NULL;
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	size_t	words;

	if (!s)
		return (NULL);
	words = ft_count_words(s, c);
	arr = (char **)malloc(sizeof(char *) * (words + 1));
	if (!arr)
		return (NULL);
	return (ft_fill_arr(arr, s, c));
}

int main()
{
    char **res;

    res = ft_split("   onur  koca   ", ' ');
    if (!res)
        return 1;
    

}