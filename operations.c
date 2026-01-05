/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:29:15 by mhadir            #+#    #+#             */
/*   Updated: 2025/12/30 17:25:05 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_a(t_stk **head)
{
	t_stk	*tmp;
	t_stk	*first;

	tmp = *head;
	first = *head;
	*head = (*head)->next;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp->next = first;
	first->next = NULL;
	write(1, "ra\n", 3);
	return ;
}

void	push_a(t_stk **head_a, t_stk **head_b)
{
	t_stk	*tmp_b;

	if (!head_b || !*head_b)
		return ;
	tmp_b = *head_b;
	*head_b = (*head_b)->next;
	tmp_b->next = NULL;
	ft_lstadd_front(head_a, tmp_b);
	write(1, "pa\n", 3);
	return ;
}

void	push_b(t_stk **head_a, t_stk **head_b)
{
	t_stk	*tmp_a;

	if (!head_a || !*head_a)
		return ;
	tmp_a = *head_a;
	*head_a = (*head_a)->next;
	tmp_a->next = NULL;
	ft_lstadd_front(head_b, tmp_a);
	write(1, "pb\n", 3);
	return ;
}

void	swap_a(t_stk **head)
{
	t_stk	*tmp;

	if (!head || !*head)
		return ;
	tmp = *head;
	*head = (*head)->next;
	tmp->next = NULL;
	ft_lstadd_back(head, tmp);
	write(1, "sa\n", 3);
	return ;
}

void	reverse_rotate_a(t_stk **head)
{
	t_stk	*tmp1;
	t_stk	*tmp2;
	int		size;

	if (!head || !*head)
		return ;
	tmp1 = *head;
	tmp2 = *head;
	size = ft_lstsize(*head);
	while (tmp1->next != NULL)
		tmp1 = tmp1->next;
	while (size > 2)
	{
		tmp2 = tmp2->next;
		size--;
	}
	tmp2->next = NULL;
	ft_lstadd_front(head, tmp1);
	write(1, "rra\n", 4);
	return ;
}
