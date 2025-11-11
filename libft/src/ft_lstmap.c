#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
    t_list *res;
    t_list *cur;
    void *c;
    res = NULL;
    while (lst)
    {
        if (f)
            c = f(lst->content);
        else
            c = lst->content;
        cur = ft_lstnew(c);
        if (!cur)
        {
            ft_lstclear(&res, del);
            return NULL;
        }
        ft_lstadd_back(&res, cur);
        lst = lst->next;
    }
    return res;
}
