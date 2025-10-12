/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_flags.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rselva-2 <rselva-2@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 23:00:17 by rselva-2          #+#    #+#             */
/*   Updated: 2025/10/11 23:00:18 by rselva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	reset_flags(t_flags *flags)
{
	flags->zero = ' ';
	flags->align = 'r';
	flags->precision = -1;
	flags->width = 1;
	flags->plus = '-';
	flags->special = 0;
}

void	set_flag(char f, t_flags *flags)
{
	if (f == '-')
		flags->align = 'l';
	else if (f == '0')
		flags->zero = '0';
	else if (f == ' ' && flags->plus != '+')
		flags->plus = ' ';
	else if (f == '+')
		flags->plus = '+';
	else if (f == '#')
		flags->special = 1;
}
