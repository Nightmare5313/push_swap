/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_move.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:25:33 by nsaidi            #+#    #+#             */
/*   Updated: 2026/12/01 16:58:18 by nsaidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_list **stack)
{
	t_list *t;
	int	tmp;	
	
	if (!stack || !*stack || !(*stack)->next)
		return;
	t = (*stack)->next;
	tmp = (*stack)->value;
	(*stack)->value = t->value;
	t->value = tmp;
}

void	push(t_list **stack_s, t_list **stack_d)
{
	t_list	*t;
	
	if (!stack_s || !*stack_s)
		return ;	
	t = *stack_s;
	*stack_s = (*stack_s)->next;
	t->next = NULL;
	ft_lstadd_front(stack_d,t);	
}

void    rotate(t_list **stack)
{
	t_list  *t;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	t = *stack;
	*stack = (*stack)->next;
	t->next = NULL;
	ft_lstadd_back(stack, t);
}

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