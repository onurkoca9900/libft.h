#include "libft.h"

void ft_lstdelone(t_list *lst, void (*del)(void*))
{
    if (!lst || !del)
        return ;
    del(lst->content);
    free(lst);
}

/*#include <stdio.h>
void del(void *content)
{   
    printf("silindi: %s\n", (char *)content);
    free(content);
}

int main()
{
    t_list *node1;
    char *a;
    node1 = malloc(sizeof(t_list));
    
    a = ft_strdup("onur");

    node1->content = a;
    node1->next = NULL;
    ft_lstdelone(node1, del);
}*/