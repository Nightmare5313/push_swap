/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:11:27 by nsaidi            #+#    #+#             */
/*   Updated: 2026/11/28 20:30:32 by nsaidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	size_t	i;
	size_t	j;
	long	nb;
	char	*tab;
	t_list	*node;
	t_list	*lst;

	if (ac < 2)
    		return (0);
	i = 1;
	while(i < ac)
	{
		tab = ft_split(av[i], ' ');
		if (!tab || !tab[0])
			return (0);
		j = 0;
		while (tab[j])
		{
			nb = ft_atoi(tab[j]);
			if (nb >INT_MAX || nb < INT_MIN)
				return (0); // cree ft qui free tout et return (0);
			node = ft_lstnew(nb);
			if (!node)
				return (0);
			ft_lstadd_back(&lst, node);

			j++;
		}
		free(tab);
		i++;
	}
}