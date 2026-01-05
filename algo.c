/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:28:45 by mhadir            #+#    #+#             */
/*   Updated: 2025/12/30 17:36:52 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_num_bit(t_stk *head)
{
	int	max;
	int	num_bit;

	num_bit = 0;
	max = find_max(head);
	while (max > 0)
	{
		max = max / 2;
		num_bit++;
	}
	return (num_bit);
}

int	find_max(t_stk *head)
{
	t_stk	*tmp;
	t_stk	*max;

	tmp = head;
	max = head;
	while (tmp != NULL)
	{
		if (tmp->index > max->index)
			max = tmp;
		tmp = tmp->next;
	}
	return (max->index);
}

void	algo(t_stk **head_a, t_stk **head_b)
{
	t_stk	*tmp;

	int (size), (i), (j), (num_bit), (bit);
	size = ft_lstsize(*head_a);
	i = 0;
	num_bit = find_num_bit(*head_a);
	while (i < num_bit)
	{
		j = 0;
		while (j < size)
		{
			tmp = *head_a;
			bit = (tmp->index >> i) & 1;
			if (bit == 1)
				rotate_a(head_a);
			else if (bit == 0)
				push_b(head_a, head_b);
			j++;
		}
		while (*head_b != NULL)
			push_a(head_a, head_b);
		i++;
	}
	ft_lstclear(head_a);
}
