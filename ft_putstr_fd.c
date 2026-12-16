#include "libft.h"


void ft_putstr_fd(char *s, int fd)
{
    if (!s)
        return ;
    write(fd, s, ft_strlen(s));
}

#include <fcntl.h>
int main()
{   
    int fd;

    char a[]="onurkoca";
    fd = open("test1.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    ft_putstr_fd(a, fd);
    close(fd);
    return 0;
}