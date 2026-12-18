#include "libft.h"

t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
    t_list *new;
    t_list *begin;
    void *content;

    if (f == NULL || del == NULL)
        return (NULL);
    begin = NULL;
    while (lst)
    {
        content = f(lst->content);
        new = ft_lstnew(content);
        if (!new)
        {
            del(content);
            ft_lstclear(&begin, del);
            return (NULL);
        }
    ft_lstadd_back(&begin, new);
    lst = lst -> next;
    }
    return (begin);
}

void    del(void *content)
{
    free(content);
}

void    *f(void *content)
{


}

#include <stdio.h>

int main()
{
    
}
