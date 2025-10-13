/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_numbers_2.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rselva-2 <rselva-2@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 23:00:07 by rselva-2          #+#    #+#             */
/*   Updated: 2025/10/13 13:36:36 by rselva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_unsigned(unsigned long n, char c, t_flags *flags)
{
	char	*str_num;
	size_t	len;
	size_t	i;

	if (flags->special && (c == 'x' || c == 'X'))
		return (print_special_hex(n, c, flags));
	if (c == 'x')
		str_num = ft_utoa_base(n, "0123456789abcdef");
	else if (c == 'X')
		str_num = ft_utoa_base(n, "0123456789ABCDEF");
	else
		str_num = ft_utoa_base(n, "0123456789");
	len = ft_strlen(str_num);
	i = pre_print_nbr_width(1, flags, len);
	i = pre_print_nbr_precision(1, i, flags, len);
	ft_putstr_fd(str_num, FD);
	i = post_print_nbr(flags, i, len);
	free(str_num);
	return (len + i);
}

static void	write_0x(char x)
{
	write(FD, "0", 1);
	write(FD, &x, 1);
}

int	print_special_hex(unsigned long n, char c, t_flags *flags)
{
	char	*str_num;
	size_t	i;

	if (n == 0)
		return (print_int(0, flags));
	if (flags->width >= 2)
		flags->width -= 2;
	if (c == 'X')
		str_num = ft_utoa_base(n, "0123456789ABCDEF");
	else
		str_num = ft_utoa_base(n, "0123456789abcdef");
	if (!str_num)
		return (0);
	i = print_special_hex_aux(str_num, c, flags);
	free(str_num);
	return (i);
}

int	print_special_hex_aux(char *str_num, char c, t_flags *flags)
{
	size_t	len;
	size_t	i;
	size_t	j;

	j = 0;
	len = ft_strlen(str_num);
	if (flags->zero != '0')
		i = pre_print_nbr_width(1, flags, len);
	if (flags->plus != '-')
		j += ft_putnstr_fd(&flags->plus, FD, 1);
	flags->plus = '-';
	write_0x(c);
	if (flags->zero == '0')
		i = pre_print_nbr_width(1, flags, len);
	i = pre_print_nbr_precision(1, i, flags, len);
	ft_putstr_fd(str_num, FD);
	i = post_print_nbr(flags, i, len);
	return (i + len + 2 + j);
}



int	print_pointer(void *ptr, t_flags *flags)
{
	if (ptr == NULL)
		return (print_str("(nil)", flags));
	return (print_special_hex((unsigned long)ptr, 'x', flags));
}
