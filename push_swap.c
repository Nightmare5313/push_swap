/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:11:27 by nsaidi            #+#    #+#             */
/*   Updated: 2026/12/01 17:13:47 by nsaidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	int	i;
	int	j;
	long	nb;
	char	**tab;
	t_list	*node;
	t_list	*stack_a;
	t_list	*stack_b;
	t_list	*t;
	
	if (ac < 2)
    		return (0);
	i = 1;
	stack_a = NULL;
	stack_b = NULL;
	// Recuperation de tout les argument dans les listC
	
	while(i < ac)
	{
		// Recupere le premiere argument 
		
		tab = ft_split(av[i], ' ');
		if (!tab || !tab[0])
		{
			if (tab)
				ft_tabclear(tab);
			return (ft_lstclear(&stack_a), write(2, "Error\n", 6), 1);
		}

		// Verifie l'argument et le mes dans un maillon de la list
		j = 0;
		while (tab[j])
		{
			if (!is_valid_number(tab[j]))
				return (ft_tabclear(tab), ft_lstclear(&stack_a),
					write(2, "Error\n", 6), 1);
			nb = ft_atol(tab[j]);
			if (nb >INT_MAX || nb < INT_MIN)
				return (ft_tabclear(tab), ft_lstclear(&stack_a),
					write(2, "Error\n", 6), 1);
			if (isdup(stack_a, (int)nb))
				return (ft_tabclear(tab), ft_lstclear(&stack_a),
					write(2, "Error\n", 6), 1);
			node = ft_lstnew((int)nb);
			if (!node)
				return (ft_tabclear(tab), ft_lstclear(&stack_a),
			                write(2, "Error\n", 6), 1);
			ft_lstadd_back(&stack_a, node);
			j++;
		}
		ft_tabclear(tab);
		i++;
	}
	
	// Test des pile 

	t = stack_a;
	rev_rotate(&stack_a);
	push(&stack_a, &stack_b);
	t = stack_a;
	while (t != NULL)
	{
		printf("%d ",t->value);
		t = t->next;
	}
	printf("\n");
	t = stack_b;
	while (t != NULL)
	{
		printf("%d ",t->value);
		t = t->next;
	}
	printf("\n");
	ft_lstclear(&stack_a);
	ft_lstclear(&stack_b);
	return (0);
}