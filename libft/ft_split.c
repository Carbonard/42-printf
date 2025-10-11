/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rselva-2 <rselva-2@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:01:31 by rselva-2          #+#    #+#             */
/*   Updated: 2025/10/03 09:58:34 by rselva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*free_split(char **splitted, size_t len)
{
	size_t	i;

	if (splitted == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		if (splitted[i] != NULL)
			free(splitted[i]);
		i++;
	}
	free(splitted);
	return (NULL);
}

static size_t	get_arr_size(char const *s, char c)
{
	size_t	i;
	size_t	arr_size;

	i = 0;
	arr_size = 0;
	if (s[0] != '\0')
		arr_size++;
	while (s[i] != '\0')
	{
		if (s[i] == c)
		{
			arr_size++;
			while (s[i] == c)
				i++;
		}
		else
		{
			i++;
		}
	}
	return (arr_size);
}

static void	allocate_mem(const char *s, char c, char **spl)
{
	size_t	i;
	size_t	str_size;
	size_t	arr_size;

	i = 0;
	str_size = 0;
	arr_size = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c && str_size != 0)
		{
			spl[arr_size] = malloc((str_size + 1) * sizeof(char));
			arr_size++;
			str_size = 0;
		}
		else if (s[i] != c)
			str_size++;
		i++;
	}
	if (str_size != 0)
		spl[arr_size] = malloc((str_size + 1) * sizeof(char));
}

static void	fill_array(const char *s, char c, char **spl)
{
	size_t	i;
	size_t	str_size;
	size_t	arr_size;

	i = 0;
	str_size = 0;
	arr_size = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c && str_size != 0)
		{
			spl[arr_size++][str_size] = '\0';
			str_size = 0;
		}
		else if (s[i] != c)
			spl[arr_size][str_size++] = s[i];
		i++;
	}
	if (str_size != 0)
	{
		spl[arr_size][str_size] = '\0';
		arr_size++;
	}
	spl[arr_size] = NULL;
}

char	**ft_split(char const *s, char c)
{
	char	**splitted;
	char	*s_trimmed;
	char	charset[2];
	size_t	arr_size;
	size_t	i;

	if (s == NULL)
		return (NULL);
	charset[0] = c;
	charset[1] = '\0';
	s_trimmed = ft_strtrim(s, charset);
	if (s_trimmed == NULL)
		return (NULL);
	arr_size = get_arr_size(s_trimmed, c);
	splitted = malloc((arr_size + 1) * sizeof(char *));
	if (splitted == NULL)
		return (NULL);
	allocate_mem(s_trimmed, c, splitted);
	i = 0;
	while (i < arr_size)
		if (splitted[i++] == NULL)
			return (free_split(splitted, arr_size));
	fill_array(s_trimmed, c, splitted);
	free(s_trimmed);
	return (splitted);
}
