#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
    size_t slen;
    char *res;
    size_t i;
    slen = ft_strlen(s);
    if (start >= slen)
        return ft_strdup("");
    if (len > slen - start)
        len = slen - start;
    res = malloc(len + 1);
    if (!res)
        return NULL;
    i = 0;
    while (i < len)
    {
        res[i] = s[start + i];
        i++;
    }
    res[len] = '\0';
    return res;
}
