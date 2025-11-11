#include <stdio.h>
#include "../include/libft.h"

int main(void)
{
    const char *s = "Hello, libft!";
    size_t len = ft_strlen(s);
    char *dup = ft_strdup(s);
    if (!dup) { perror("ft_strdup"); return 1; }
    printf("ft_strlen('%s') = %zu\n", s, len);
    printf("ft_strdup -> %s\n", dup);
    free(dup);
    /* test putnbr and putstr to stdout */
    ft_putstr_fd("Testing ft_putstr_fd: ", 1);
    ft_putendl_fd("OK", 1);
    ft_putstr_fd("Number: ", 1);
    ft_putnbr_fd(12345, 1);
    ft_putendl_fd("", 1);
    return 0;
}
