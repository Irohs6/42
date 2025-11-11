#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s1)
{
    size_t len;
    char *dup;
    size_t i;
    len = ft_strlen(s1);
    dup = malloc(len + 1);
    if (!dup) return NULL;
    i = 0;
    while (i < len)
    {
        dup[i] = s1[i];
        i++;
    }
    dup[len] = '\0';
    return dup;
}
