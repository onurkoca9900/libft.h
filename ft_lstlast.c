#include "libft.h"

t_list *ft_lstlast(t_list *lst)
{
    if (!lst)
        return (NULL);
    while (lst -> next != NULL)
    {
        lst = lst -> next;
    }
    return (lst);
}


#include<stdio.h>

int main()
{
    t_list *node1;
    t_list *node2;
    t_list *node3;
    t_list *node4;
    t_list *head;

    node1 = ft_lstnew("one");
    node2 = ft_lstnew("two");
    node3 = ft_lstnew("three");
    node4 = ft_lstnew("four");
    head = node1;

    ft_lstadd_back(&head, node2);
    ft_lstadd_back(&head, node3);
    ft_lstadd_back(&head, node4);

    printf("%s %s %s %s " , (char *)node1->content, (char *)node1->next->content,
    (char *)node2->next->content, (char *)node3->next->content);


    t_list *res = ft_lstlast(node1);
    printf("%s " , (char *)res->content);
    
    free(node1);
    free(node2);
    free(node3);
    free(node4);
    return 0;
}