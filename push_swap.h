/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:11:34 by nsaidi            #+#    #+#             */
/*   Updated: 2026/12/01 16:59:58 by nsaidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	int				value;
	struct s_list	*next;
}					t_list;

t_list				*ft_lstnew(int content);
void				ft_lstdelone(t_list *lst);
void				ft_lstclear(t_list **lst);
void				ft_lstadd_back(t_list **lst, t_list *new);
void				ft_lstadd_front(t_list **lst, t_list *new);
void				del(void *c);

long				ft_atol(const char *nb);
void				ft_tabclear(char **tab);
int					is_valid_number(char *s);
int					isdup(t_list *stack, int nb);

char				**ft_split(char const *s, char c);

void				swap(t_list **stack);
void				push(t_list **stack_s, t_list **stack_d);
void				rev_rotate(t_list **stack);
void				rotate(t_list **stack);

#endif