#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
    size_t i;
    unsigned char *copy;
    const unsigned char *s;
    copy = (unsigned char *)dst;
    s = (const unsigned char *)src;
    if (!dst && !src)
        return NULL;
    i = 0;
    while (i < n)
    {
        copy[i] = s[i];
        i++;
    }
    return dst;
}
