#include "libft.h"

void ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list  *temp;
    
    if (!lst || !new)
		return ;
    if (*lst == NULL)
        {
            (*lst) = new;
            return ;
        }
    temp = ft_lstlast(*lst);
    temp -> next = new;
}

/*#include <stdio.h>
int main()
{   
    t_list *node1;
    t_list *node2;
    t_list *node3;
    t_list *head;

    node1 = ft_lstnew("one");
    node2 = ft_lstnew("two");
    node3= ft_lstnew("three");
    head = node1;

    ft_lstadd_back(&head, node2);
    ft_lstadd_back(&head, node3);

    printf("%s %s %s", (char *)node1->content, 
    (char *)node1->next->content, (char *)node1->next->next->content);
}*/