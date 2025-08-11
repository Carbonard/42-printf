#include <unistd.h>

void	ft_putstr_fd(char *s, int fd)
{
	while (*s != '\0')
	{
		write(fd, s, 1);
		s++;
	}
}

size_t	ft_putnstr_fd(char *s, int fd, size_t n)
{
	size_t	i;

	i = 0;
	while (*s != '\0' && i < n)
	{
		write(fd, s, 1);
		s++;
		i++;
	}
	return (i);
}
