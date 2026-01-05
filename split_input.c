/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 17:26:51 by mhadir            #+#    #+#             */
/*   Updated: 2025/12/30 17:36:07 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_input(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			return (1);
		i++;
	}
	return (0);
}

static char	*join_input(int ac, char **av)
{
	int		i;
	char	*s;
	char	*tmp;

	i = 1;
	s = ft_strdup("");
	while (i < ac)
	{
		tmp = s;
		s = ft_strjoin(s, av[i]);
		free(tmp);
		if (i < ac)
		{
			tmp = s;
			s = ft_strjoin(s, " ");
			free(tmp);
		}
		i++;
	}
	return (s);
}

char	**split_input(int *total, int ac, char **av)
{
	int		i;
	char	*s;
	char	**cav;

	i = 1;
	while (av[i])
	{
		if (!check_input(av[i]))
		{
			write(1, "Error\n", 6);
			return (NULL);
		}
		i++;
	}
	if (ac == 2)
		return (ft_split(av[1], ' ', total));
	s = join_input(ac, av);
	if (!s)
		return (NULL);
	cav = ft_split(s, ' ', total);
	free(s);
	return (cav);
}
