#include "ft_printf.h"

int	print_char(char c, t_flags *flags)
{
	size_t	i;

	i = 0;
	while (flags->align == 'r' && i + 1 < flags->width)
	{
		write(FD, " ", 1);
		i++;
	}
	ft_putchar_fd(c, FD);
	while (flags->align == 'l' && i + 1 < flags->width)
	{
		write(FD, " ", 1);
		i++;
	}
	return (1 + i);
}

int	print_str(char *str, t_flags *flags)
{
	size_t	len;
	size_t	i;

	len = ft_strlen(str);
	if (flags->precision < 0)
		flags->precision = len;
	i = 0;
	while (flags->align == 'r'
		&& (i + len < flags->width || i + flags->precision < flags->width))
	{
		write(FD, " ", 1);
		i++;
	}
	i += ft_putnstr_fd(str, FD, flags->precision);
	while (flags->align == 'l' && i < flags->width)
	{
		write(FD, " ", 1);
		i++;
	}
	return (i);
}

int	print_int(int n, t_flags *flags)
{
	size_t	len;
	size_t	i;
	char 	*str_num;

	len = intlen(n);
	i = pre_print_nbr_width(n, flags, len);
	i = pre_print_nbr_precision(n, i, flags, len);
	if (n < 0)
		str_num = ft_utoa_base(-(long)n, "0123456789");
	else
		str_num = ft_utoa_base(n, "0123456789");
	ft_putstr_fd(str_num, FD);
	i = post_print_nbr(flags, i, len);
	return (len + i);
}

int	print_unsigned(unsigned long n, char c, t_flags *flags)
{
	char	*str_num;
	size_t	len;
	size_t	i;

	if (c == 'u')
		str_num = ft_utoa_base(n, "0123456789");
	else if (c == 'x')
		str_num = ft_utoa_base(n, "0123456789abcdef");
	else if (c == 'X')
		str_num = ft_utoa_base(n, "0123456789ABCDEF");
	len = ft_strlen(str_num);
	i = pre_print_nbr_width(1, flags, len);
	i = pre_print_nbr_precision(1, i, flags, len);
	ft_putstr_fd(str_num, FD);
	i = post_print_nbr(flags, i, len);
	free(str_num);
	return (len + i);
}

int	print_pointer(void *ptr, t_flags *flags)
{
	char	*str_num;
	size_t	len;
	size_t	i;

	if (flags->width > 2)
		flags->width -= 2;
	str_num = ft_utoa_base((unsigned long)ptr, "0123456789abcdef");
	len = ft_strlen(str_num);
	i = pre_print_nbr_width(1, flags, len);
	write(FD, "0x", 2);
	ft_putstr_fd(str_num, FD);
	i = post_print_nbr(flags, i, len);
	free(str_num);
	return (len + i + 2);
}
