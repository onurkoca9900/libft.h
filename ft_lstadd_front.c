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
    t_list *node1;
    t_list *node2;
    t_list *head;

    node1 = ft_lstnew("bir");
    node2 = ft_lstnew("iki");

    if (!node1 || !node2)
        {
            free(node1);
            free(node2);
            return 1;
        }

    head = node1;

    ft_lstadd_front(&head, node2);
    printf("%s %s", (char *)head->content, (char *)head->next->content);
    free(node1);
    free(node2);

}