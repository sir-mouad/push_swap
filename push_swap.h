/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhadir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 11:58:47 by mhadir            #+#    #+#             */
/*   Updated: 2025/12/29 10:21:08 by mhadir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct t_stack
{
	int				content;
	int				index;
	struct t_stack	*next;
}					t_stk;

int		main(int ac, char **av);
void	indexing(t_stk **head, int *check);
void	ft_lstadd_back(t_stk **lst, t_stk *new);
t_stk	*ft_lstnew(int content, int index);
void	ft_lstadd_front(t_stk **lst, t_stk *new);
int		ft_lstsize(t_stk *lst);
void	rotate_a(t_stk **head);
void	push_a(t_stk **head_a, t_stk **head_b);
void	push_b(t_stk **head_a, t_stk **head_b);
int		ft_atoi(const char *str, int *check);
void	algo(t_stk **head_a, t_stk **head_b);
int		find_num_bit(t_stk *head);
int		find_max(t_stk *head);
void	ft_lstclear(t_stk **lst);
void	small_sort(t_stk **head_a, t_stk **head_b, int ac);
void	swap_a(t_stk **head);
void	reverse_rotate_a(t_stk **head);

char	*ft_strjoin(char const *s1, char const *s2);
char	**ft_split(char const *s, char c, int *total);
char	**split_input(int *total, int ac, char **av);
size_t	ft_strlcpy(char *dest, const char *src, size_t dstsize);
char	*ft_strdup(const char *s);

#endif
