#include "libft.h"

void ft_lstadd_front(t_list **lst, t_list *new)
{   
    if (!lst || !new)
        return ;
    new -> next = *lst;
    *lst = new;
}

#include <stdio.h>

int main()
{
    t_list *begin;
    t_list *node;
    
    begin = NULL;
    node = ft_lstnew("onur");
    ft_lstadd_front(&begin, node);
    
    if (node->next == NULL && begin == node)
        printf("ok");
    else 
        printf("nok");
    free(node);
    return 0;
}