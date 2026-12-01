/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 22:35:12 by nsaidi            #+#    #+#             */
/*   Updated: 2026/12/01 22:42:23 by nsaidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_list **stack_s, t_list **stack_d)
{
	t_list	*t;
	
	if (!stack_s || !*stack_s)
		return ;	
	t = *stack_s;
	*stack_s = (*stack_s)->next;
	t->next = NULL;
	ft_lstadd_front(stack_d, t);	
}

void pa(t_list **stack_s, t_list **stack_d)
{
	push(stack_s, stack_d);
	write (1, "pa\n", 3);
}

void pb(t_list **stack_s, t_list **stack_d)
{
	push(stack_s, stack_d);
	write (1, "pb\n", 3);
}