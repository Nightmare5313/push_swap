/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 22:49:25 by nsaidi            #+#    #+#             */
/*   Updated: 2026/12/01 22:50:55 by nsaidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    rev_rotate(t_list **stack)
{
	t_list  *last;
	t_list	*t;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	t = *stack;
	while (t->next->next)
		t = t->next;
	last = t->next;
	t->next = NULL;
	ft_lstadd_front(stack, last);
}

void	rra(t_list **stack)
{
	rev_rotate(stack);
	write (1, "rra\n", 4);
}

void	rrb(t_list **stack)
{
	rev_rotate(stack);
	write (1, "rrb\n", 4);
}

void	rrr(t_list **stack_a, t_list **stack_b)
{
	rev_rotate(stack_a);
	rev_rotate(stack_b);
	write (1, "rrr\n", 4);
}