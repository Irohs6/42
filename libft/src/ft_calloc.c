#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
    void *copy;

    /* Check for multiplication overflow: nmemb * size must fit in size_t */
    if (size != 0 && nmemb >(size_t) - 1 / size)
        return (NULL);
    copy = malloc(nmemb * size);
    if (!copy)
        return (NULL);
    ft_bzero(copy, nmemb * size);
    return (copy);
}
