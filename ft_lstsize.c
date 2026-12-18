#include "libft.h"

unsigned int ft_lstsize(t_list *lst)
{
    unsigned int count;

    if  (!lst)
        return (0);
    count = 1;
    while (lst -> next != NULL)
    { 
        count++;
        lst = lst -> next;
    }
    return (count);
}

#include <stdio.h>
int main()
{
    t_list node1;
    t_list node2;
    t_list node3;

    node1.content = "one";
    node2.content = "two";
    node3.content = "three";

    node1.next=&node2;
    node2.next=&node3;
    node3.next=NULL;

    printf("%d ", ft_lstsize(&node1));
    printf("%d ", ft_lstsize(&node2));
    printf("%d ", ft_lstsize(&node3));
    printf("%d ", ft_lstsize(NULL));
    return 0;
}