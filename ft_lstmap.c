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
    int *p;

    p = (int *)content;
    *p += 1;
    return (p);
}

#include <stdio.h>

int main()
{
    t_list  *head;
    t_list  *new_head;
    int a = 10;
    int b = 15;
    int c = 20;
    int d = 25;


    head = NULL;
    ft_lstadd_front(&head, ft_lstnew(&a));
    ft_lstadd_front(&head, ft_lstnew(&b));
    ft_lstadd_front(&head, ft_lstnew(&c));
    ft_lstadd_front(&head, ft_lstnew(&d));
    
    new_head = NULL;
    new_head = ft_lstmap(head, f, del);
    
    while (new_head)
    {
        printf("%d\n", *(int *)new_head->content);
        new_head = new_head->next;
    }
}