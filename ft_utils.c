/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:13:54 by nsaidi            #+#    #+#             */
/*   Updated: 2026/12/02 18:16:26 by nsaidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// atoi mais pour long
long	ft_atol(const char *nb)
{
	int	i;
	int	s;
	long	r;

	i = 0;
	s = 1;
	r = 0;
	while (nb[i] == 32 || (nb[i] >= 9 && nb[i] <= 13))
		i++;
	if (nb[i] == '-' || nb[i] == '+')
	{
		if (nb[i] == '-')
			s = -1;
		i++;
	}
	while (nb[i] >= '0' && nb[i] <= '9')
	{
		r = r * 10 + (nb[i] - '0');
		    if (r > 2147483648L)
        		return (2147483649L);
		i++;
	}
	return (r * s);
}

// Supprime tout un tableau
void	ft_tabclear(char **tab)
{
	size_t	i;

	i = 0;
	while (tab[i])
		free(tab[i++]);
	free(tab);
}

// Verifie si il y a un doublons
int	isdup(t_list *stack, int nb)
{
	while (stack)
	{
		if (stack->value == nb)
			return (1);
		stack = stack->next;
	}
	return (0);
}

// Verifie si mon nombre ne comprend aucun caractere special
int	is_valid_number(char *s)
{
	int	i;

	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

void	ft_index(t_list **stack)
{
	int	i;
	int	v;
	t_list	*node;
	t_list	*t;
	t_list	*p;

	i = 0;
	t = *stack;
	while (t)
	{
		p = *stack;
		v = p->value;
		while(p)
		{
			if (p->value < v && p->index == 0)
			{
				v = p->value;
				node = p;
			}
			p =  p->next; 
		}
		t = t->next;
		node->index = i;
		i++;
	}
}