#include "libft.h"
#include <unistd.h>
#include <stdlib.h>

static void putnbr_fd_rec(long n, int fd)
{
    if (n >= 10) putnbr_fd_rec(n / 10, fd);
    char c = '0' + (n % 10);
    write(fd, &c, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
    long nl;
    nl = n;
    if (nl < 0)
    {
        write(fd, "-", 1);
        nl = -nl;
    }
    putnbr_fd_rec(nl, fd);
}
