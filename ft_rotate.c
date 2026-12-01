/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 22:42:37 by nsaidi            #+#    #+#             */
/*   Updated: 2026/12/01 22:48:59 by nsaidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	ra(t_list **stack)
{
	rotate(stack);
	write (1, "ra\n", 3);
}

void	rb(t_list **stack)
{
	rotate(stack);
	write (1, "rb\n", 3);
}

void	rr(t_list **stack_a, t_list **stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
	write (1, "rr\n", 3);
}