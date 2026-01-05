/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 17:25:37 by mhadir            #+#    #+#             */
/*   Updated: 2025/12/30 17:26:13 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t dstsize)
{
	size_t	i;

	i = 0;
	if (!src)
		return (0);
	if (dstsize == 0)
	{
		while (src[i])
			i++;
		return (i);
	}
	while (src[i] && i < dstsize - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	while (src[i] != '\0')
		i++;
	return (i);
}

static void	ft_strcpy(char *dest, char *src, int *index)
{
	int	j;

	j = 0;
	while (src[j])
	{
		dest[*index] = src[j];
		(*index)++;
		j++;
	}
}

static size_t	ft_strlen(const char *str)
{
	size_t	i;
	size_t	len;

	if (!str)
		return (0);
	i = 0;
	len = 0;
	while (str[i])
	{
		i++;
		len++;
	}
	return (len);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		l_s1;
	int		l_s2;
	int		i;
	char	*join;

	l_s1 = 0;
	l_s2 = 0;
	i = 0;
	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		s1 = "";
	l_s1 = ft_strlen((char *)s1);
	if (!s2)
		s2 = "";
	l_s2 = ft_strlen((char *)s2);
	join = malloc(sizeof(char) * (l_s1 + l_s2 + 1));
	if (!join)
		return (NULL);
	ft_strcpy(join, (char *)s1, &i);
	ft_strcpy(join, (char *)s2, &i);
	join[i] = '\0';
	return (join);
}

char	*ft_strdup(const char *s)
{
	int		len_s;
	int		i;
	char	*ptr;

	if (!s)
		return (NULL);
	len_s = 0;
	i = 0;
	while (s[len_s])
		len_s++;
	ptr = malloc(sizeof(char) * len_s + 1);
	if (!ptr)
		return (NULL);
	while (s[i])
	{
		ptr[i] = s[i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}
