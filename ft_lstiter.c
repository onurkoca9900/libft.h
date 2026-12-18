#include "libft.h"

void ft_lstiter(t_list *lst, void (*f)(void *))
{    
    if (lst == NULL || f == NULL)
        return ;
    while (lst)
    {
        f(lst -> content);
        lst = lst -> next;
    }
}

void f(void *content)
{
    char    *str;
    size_t  i;

    str = (char *)content;
    i = 0;
    while (str[i])
    {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] -= 32;
        i++;
    }
}

#include <stdio.h>
int main()
{   
    t_list  *node1;
    t_list  *node2;
    t_list  *node3;

    char s1[] = "OnUr";
    char s2[] = "koCa";
    char s3[] = "42";

    node1 = ft_lstnew(s1);
    node2 = ft_lstnew(s2);
    node3 = ft_lstnew(s3);

    node1->next=node2;
    node2->next=node3;
    node3->next=NULL;

    ft_lstiter(node1, f);

    printf("%s %s %s\n", (char *)node1->content,
		(char *)node2->content, (char *)node3->content);


    t_list *temp;
    temp = node1;

    while (temp)
    {
        printf("%s ", (char *)temp -> content);
        temp = temp -> next;
    }
}