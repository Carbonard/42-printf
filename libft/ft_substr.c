/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rselva-2 <rselva-2@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 20:42:19 by rselva-2          #+#    #+#             */
/*   Updated: 2025/10/03 10:38:20 by rselva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	i;
	size_t	s_len;

	i = 0;
	while (i < start)
	{
		if (s[i] == 0)
			return (ft_calloc(1, sizeof(char)));
		i++;
	}
	s_len = ft_strlen(s);
	if (start + len < s_len)
		substr = ft_calloc((len + 1), sizeof(char));
	else
		substr = ft_calloc((s_len - start + 1), sizeof(char));
	if (substr == NULL)
		return (NULL);
	i = 0;
	while (i < len && start + i < s_len)
	{
		substr[i] = s[start + i];
		i++;
	}
	return (substr);
}
