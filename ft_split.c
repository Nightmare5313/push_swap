/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsaidi <nsaidi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:16:58 by nsaidi            #+#    #+#             */
/*   Updated: 2026/11/28 20:19:24 by nsaidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_countw(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

char	*ft_addw(char const *s, char c, size_t *i)
{
	size_t	len;
	size_t	j;
	size_t	k;
	char	*tab;

	j = *i;
	k = 0;
	len = 0;
	while (s[j] && s[j] != c)
	{
		j++;
		len++;
	}
	tab = malloc(sizeof(char) * len + 1);
	if (!tab)
		return (NULL);
	while (s[*i] && s[*i] != c)
		tab[k++] = s[(*i)++];
	tab[k] = '\0';
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	size_t	i;
	size_t	l;

	if (!s)
		return (NULL);
	l = 0;
	i = 0;
	tab = malloc(sizeof(char *) * (ft_countw(s, c) + 1));
	if (!tab)
		return (NULL);
	while (s[i])
	{
		if (s[i] == c)
			i++;
		else
		{
			tab[l] = ft_addw(s, c, &i);
			l++;
		}
	}
	tab[l] = NULL;
	return (tab);
}