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

int main()
{   
    t_list *head;
    t_list *newnode;

    


}