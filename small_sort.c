/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 10:29:17 by mhadir            #+#    #+#             */
/*   Updated: 2025/12/29 10:34:51 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_stk **head, int max)
{
	t_stk	*tmp;
	int		index;

	index = 0;
	tmp = *head;
	while (tmp->index != max)
	{
		index++;
		tmp = tmp->next;
	}
	if (index == 2)
	{
		tmp = (*head)->next;
		if ((*head)->index > tmp->index)
			swap_a(head);
	}
	else if (index == 0)
		rotate_a(head);
	else if (index == 1)
		reverse_rotate_a(head);
	tmp = (*head)->next;
	if ((*head)->index > tmp->index)
		swap_a(head);
	return ;
}

static void	sort_four_five(t_stk **head_a, t_stk **head_b)
{
	int		size;
	t_stk	*tmp;
	int		max;
	int		i;

	max = find_max(*head_a);
	size = ft_lstsize(*head_a);
	tmp = *head_a;
	i = 0;
	while (i < size)
	{
		tmp = *head_a;
		if (tmp->index == 0 || (tmp->index == 1 && size == 5))
			push_b(head_a, head_b);
		else
			rotate_a(head_a);
		i++;
	}
	sort_three(head_a, max);
	while (*head_b != NULL)
		push_a(head_a, head_b);
	tmp = (*head_a)->next;
	if ((*head_a)->index > tmp->index)
		swap_a(head_a);
	return ;
}

void	small_sort(t_stk **head_a, t_stk **head_b, int total)
{
	t_stk	*tmp;
	int		max;

	max = find_max(*head_a);
	tmp = *head_a;
	(*head_b) = (*head_b);
	if (total == 2)
		swap_a(head_a);
	else if (total == 3)
		sort_three(head_a, max);
	else if (total == 4 || total == 5)
		sort_four_five(head_a, head_b);
	ft_lstclear(head_a);
	return ;
}
