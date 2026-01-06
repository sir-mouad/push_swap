/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:43:19 by mhadir            #+#    #+#             */
/*   Updated: 2025/12/27 14:43:21 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	check_str(const char *str, int *check)
{
	int	i;

	i = 0;
	if ((str[i] == '+' || str[i] == '-')
		&& (str[i + 1] >= '0' && str[i + 1] <= '9'))
		i++;
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
		{
			*check = 0;
			break ;
		}
		i++;
	}
	return ;
}

int	ft_atoi(const char *str, int *check)
{
	int		i;
	int		sg;
	long	res;

	i = 0;
	sg = 1;
	res = 0;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	check_str(&str[i], check);
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sg = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = (res * 10) + (str[i] - '0');
		if ((sg == 1 && res > 2147483647) || (sg == -1 && res > 2147483648))
			*check = 0;
		i++;
	}
	return (res * sg);
}
