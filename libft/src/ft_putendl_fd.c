#include "libft.h"
#include <unistd.h>

void	ft_putendl_fd(char *s, int fd){ if (!s) { write(fd, "\n", 1); return;} ft_putstr_fd(s, fd); write(fd, "\n", 1); }
