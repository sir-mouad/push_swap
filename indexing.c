/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:29:07 by mhadir            #+#    #+#             */
/*   Updated: 2025/12/27 14:29:10 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	indexing(t_stk **head, int *check)
{
	t_stk	*tmp1;
	t_stk	*tmp2;
	int		index;

	tmp1 = *head;
	while (tmp1 != NULL)
	{
		tmp2 = *head;
		index = 0;
		while (tmp2 != NULL)
		{
			if (tmp2->content < tmp1->content)
				index++;
			if (tmp1 != tmp2 && tmp2->content == tmp1->content)
				*check = 0;
			tmp2 = tmp2->next;
		}
		tmp1->index = index;
		tmp1 = tmp1->next;
	}
}
