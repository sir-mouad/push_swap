/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 14:46:59 by mhadir            #+#    #+#             */
/*   Updated: 2025/10/25 19:29:48 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c && s[i])
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

static char	*get_word(char const *s, char c, int *i)
{
	int		start;
	int		len;
	char	*word;

	while (s[*i] && s[*i] == c)
		(*i)++;
	start = *i;
	while (s[*i] && s[*i] != c)
		(*i)++;
	len = *i - start;
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	ft_strlcpy(word, s + start, len + 1);
	return (word);
}

static void	*all_free(char **arr, int j)
{
	while (j > 0)
	{
		free(arr[j]);
		j--;
	}
	free(arr);
	return (NULL);
}

char	**ft_split(char const *s, char c, int *total)
{
	char	**arr;
	int		i;
	int		j;

	if (!s)
		return (NULL);
	*total = count_words(s, c);
	arr = malloc(sizeof(char **) * (*total + 1));
	if (!arr)
		return (NULL);
	i = 0;
	j = 0;
	while (j < *total)
	{
		arr[j] = get_word(s, c, &i);
		if (!arr[j])
			return (all_free(arr, j));
		j++;
	}
	arr[j] = NULL;
	return (arr);
}
