/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rselva-2 <rselva-2@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 16:04:53 by rselva-2          #+#    #+#             */
/*   Updated: 2025/10/02 14:35:04 by rselva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void				*ptr;
	size_t				i;
	unsigned long long	l_nmemb;
	unsigned long long	l_size;
	size_t				prod;

	l_nmemb = (unsigned long long) nmemb;
	l_size = (unsigned long long) size;
	prod = nmemb * size;
	if ((unsigned long long)(nmemb * size) != l_nmemb * l_size)
		return (NULL);
	ptr = malloc(prod);
	if (ptr == NULL)
		return (NULL);
	i = 0;
	while (i * sizeof(char) < prod)
	{
		*(((char *)ptr) + i) = 0;
		i++;
	}
	return (ptr);
}
