/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 22:18:43 by nsaidi            #+#    #+#             */
/*   Updated: 2026/12/01 22:20:28 by nsaidi           ###   ########.fr       */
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

void sa(t_list **stack)
{
	swap(stack);
	write (1, "sa\n", 3);
}

void sb(t_list **stack)
{
	swap(stack);
	write (1, "sb\n", 3);
}

void ss(t_list **stack_a, t_list **stack_b)
{
	swap(stack_a);
	swap(stack_b);
	write (1, "ss\n", 3);
}