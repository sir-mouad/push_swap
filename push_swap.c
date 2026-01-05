/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 11:59:03 by mhadir            #+#    #+#             */
/*   Updated: 2025/12/30 17:40:52 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_sort(t_stk *head)
{
	int		check;
	t_stk	*tmp1;
	t_stk	*tmp2;

	check = 1;
	tmp1 = head->next;
	tmp2 = head;
	while (tmp1 != NULL)
	{
		if (tmp2->content >= tmp1->content)
		{
			check = 0;
			break ;
		}
		tmp1 = tmp1->next;
		tmp2 = tmp2->next;
	}
	return (check);
}

static void	free_cav(char **cav)
{
	int	i;

	i = 0;
	if (!cav)
		return ;
	while (cav[i])
	{
		free(cav[i]);
		i++;
	}
	free(cav);
}

static int	handle_input(t_stk **head, char **cav)
{
	t_stk	*tmp;

	int (i), (num), (check);
	i = 0;
	num = 0;
	check = 1;
	tmp = *head;
	while (cav[i])
	{
		num = ft_atoi(cav[i], &check);
		if (check == 0)
		{
			write(1, "Error\n", 6);
			return (free_cav (cav), check);
		}
		tmp->content = num;
		tmp = tmp->next;
		i++;
	}
	indexing(head, &check);
	if (check == 0)
		write(1, "Error\n", 6);
	free_cav (cav);
	return (check);
}

static void	create_liste(t_stk **head, int total)
{
	int	i;

	i = 0;
	while (i < total - 1)
	{
		ft_lstadd_back(head, ft_lstnew(0, 0));
		i++;
	}
}

int	main(int ac, char **av)
{
	t_stk	*head_a;
	t_stk	*head_b;
	char	**cav;
	int		total;

	if (ac == 1)
		return (0);
	head_a = ft_lstnew(0, 0);
	head_b = NULL;
	cav = split_input(&total, ac, av);
	if (!cav)
		return (ft_lstclear(&head_a), 1);
	create_liste(&head_a, total);
	if (!handle_input(&head_a, cav))
		return (ft_lstclear(&head_a), 1);
	if (check_sort(head_a))
		return (ft_lstclear(&head_a), 1);
	if (total <= 5)
		small_sort(&head_a, &head_b, total);
	else
		algo(&head_a, &head_b);
	return (0);
}
