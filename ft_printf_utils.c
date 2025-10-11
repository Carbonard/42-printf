#include "ft_printf.h"

void	reset_flags(t_flags *flags)
{
	flags->zero = ' ';
	flags->align = 'r';
	flags->precision = -1;
	flags->width = 1;
}

int	intlen(long long num)
{
	int	len;

	len = 0;
	if (num < 0)
	{
		// len++;
		num = -num;
	}
	while (num > 0)
	{
		num /= 10;
		len++;
	}
	return (len);
}
#include <stdio.h>
size_t	pre_print_nbr_width(int sgn, t_flags *flags, size_t len)
{
	size_t	i;
	size_t	j;

	if (flags->precision < 0)
		flags->precision = 1;
	i = 0;
	if (sgn < 0 && flags->zero == '0')
	{
		write(FD, "-", 1);
		i++;
	}
	j = 0;
	if (sgn < 0 && flags->zero != '0')
		j = 1;
	while (flags->align == 'r' && i + j + len < flags->width
		&& i + j + flags->precision < flags->width)
	{
		ft_putchar_fd(flags->zero, FD);
		i++;
	}
	return (i);
}

size_t	pre_print_nbr_precision(int sgn, size_t i, t_flags *flags, size_t len)
{
	size_t	j;

	if (sgn < 0 && flags->zero != '0')
	{
		write(FD, "-", 1);
		i++;
	}
	j = 0;
	while (j + len < (size_t)flags->precision)
	{
		ft_putchar_fd('0', FD);
		j++;
		i++;
	}
	return (i);
}

size_t	post_print_nbr(t_flags *flags, size_t i, size_t len)
{
	while (flags->align == 'l' && i + len < flags->width)
	{
		ft_putchar_fd(' ', FD);
		i++;
	}
	return (i);
}
