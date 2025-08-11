//malloc, free, write, va_start, va_arg, va_copy, va_end
#include <stdlib.h>
#include <unistd.h>
#include <stdarg.h>
#include "ft_printf.h"

static int	read_int(const char *str, int i, va_list *args, int *n)
{
	if (str[i] == '*')
	{
		*n = va_arg(*args, int);
		i++;
	}
	else
	{
		*n = atoi(str + i);
		while (str[i] == '0')
			i++;
		i += intlen(*n);
	}
	return (i);
}

static int	read_flags(const char *str, int i, va_list *args, t_flags *flags)
{
	int	n;

	while (str[i] == '-' || str[i] == '0')
	{
		if (str[i] == '-')
			flags->align = 'l';
		else if (str[i] == '0')
			flags->zero = '0';
		i++;
	}
	i = read_int(str, i, args, &n);
	flags->width = n;
	if (str[i] == '.')
	{
		i++;
		i = read_int(str, i, args, &n);
		flags->precision = n;
	}
	while (str[i] == '0')
		i++;
	return (i);
}

static int	write_conversion(char c, t_flags *flags,
	va_list *args, int cnt)
{
	if (c == '%')
		cnt += print_char('%', flags);
	else if (c == 'c')
		cnt += print_char(va_arg(*args, int), flags);
	else if (c == 's')
		cnt += print_str(va_arg(*args, char *), flags);
	else if (c == 'i' || c == 'd')
		cnt += print_int(va_arg(*args, int), flags);
	else if (c == 'u' || c == 'x' || c == 'X')
		cnt += print_unsigned(va_arg(*args, unsigned int), c, flags);
	else if (c == 'u' || c == 'p')
		cnt += print_pointer(va_arg(*args, void *), flags);
	return (cnt);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	t_flags	*flags;
	size_t	i;
	int		cnt;

	va_start(args, str);
	flags = malloc(sizeof(t_flags));
	cnt = 0;
	i = 0;
	while (str[i] != 0)
	{
		reset_flags(flags);
		if (str[i] != '%')
			cnt += print_char(*(str + i), flags);
		else
		{
			i = read_flags(str, i + 1, &args, flags);
			cnt = write_conversion(str[i], flags, &args, cnt);
		}
		i++;
	}
	va_end(args);
	free(flags);
	return (cnt);
}
