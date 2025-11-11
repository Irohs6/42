#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
    size_t i;
    unsigned char *copy;
    const unsigned char *s;
    copy = (unsigned char *)dst;
    s = (const unsigned char *)src;
    if (copy < (unsigned char*)s)
    {
        i = 0;
        while (i < len)
        {
            copy[i] = s[i];
            i++;
        }
    }
    else
    {
        i = len;
        while (i > 0)
        {
            i--;
            copy[i] = s[i];
        }
    }
    return dst;
}
