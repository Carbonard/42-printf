/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rselva-2 <rselva-2@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 20:25:41 by rselva-2          #+#    #+#             */
/*   Updated: 2025/10/02 11:33:54 by rselva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*create_str(char *num_arr, int neg, int length)
{
	char	*str_num;
	int		i;

	str_num = malloc((length + neg + 1) * sizeof(char));
	if (str_num == NULL)
		return (NULL);
	i = 0;
	if (neg)
	{
		str_num[0] = '-';
		i++;
	}
	while (i - neg < length)
	{
		str_num[i] = num_arr[length - 1 - (i - neg)];
		i++;
	}
	str_num[i] = '\0';
	return (str_num);
}

char	*ft_itoa(int n)
{
	char	num_arr[20];
	long	number;
	int		neg;
	int		length;

	number = (long) n;
	neg = 0;
	if (number < 0)
	{
		number = -number;
		neg = 1;
	}
	length = 0;
	if (number == 0)
	{
		num_arr[0] = '0';
		length = 1;
	}
	while (number > 0)
	{
		num_arr[length++] = number % 10 + '0';
		number /= 10;
	}
	return (create_str(num_arr, neg, length));
}
