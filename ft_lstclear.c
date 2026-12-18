#include "libft.h"

void ft_lstclear(t_list **lst, void (*del)(void *))
{
    t_list  *temp;

    if (!lst || !del)
        return ;
    while (*lst)
    {
        temp = (*lst) -> next;
        ft_lstdelone(*lst, del);
        *lst = temp;
    }
    *lst = NULL;
}

#include <stdio.h>

void del(void *content)
{   
    printf("silindi: %s\n", (char *)content);
    free(content);
}

int main()
{
    t_list *node1;
    t_list *node2;
    t_list *node3;

    char *a;
    char *b;
    char *c;

    node1 = malloc(sizeof(t_list));
    node2 = malloc(sizeof(t_list));
    node3 = malloc(sizeof(t_list));
    
    a = ft_strdup("onur");
    b = ft_strdup("koca");
    c = ft_strdup("42");

    node1->content = a;
    node2->content = b;
    node3->content = c;

    node1->next=node2;
    node2->next=node3;
    node3->next=NULL;

    ft_lstclear(&node1, del);
}