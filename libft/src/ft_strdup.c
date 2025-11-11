#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s1)
{
    size_t len;
    char *copy;
    size_t i;
    len = ft_strlen(s1);
    copy = malloc(len + 1);
    if (!copy) 
        return (NULL);
    i = 0;
    while (i < len)
    {
        copy[i] = s1[i];
        i++;
    }
    copy[len] = '\0';
    return copy;
}
