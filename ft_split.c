/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntamacha <ntamacha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 15:10:52 by ntamacha          #+#    #+#             */
/*   Updated: 2025/08/18 15:10:52 by ntamacha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_words(const char *s, char c)
{
	int	count;
	int	word;
	int	i;

	i = 0;
	count = 0;
	word = 0;
	while (s[i])
	{
		if (word == 0 && s[i] != c)
		{
			word = 1;
			count++;
		}
		if (s[i] == c)
			word = 0;
		i++;
	}
	return (count);
}

char	*ft_strdupn(const char *src, int n)
{
	char	*dup;
	int		i;

	dup = malloc ((n + 1) * sizeof(char));
	if (dup == 0)
		return (NULL);
	i = 0;
	while (src[i] && i < n)
	{
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

static char	**ft_free(char **tab, int j)
{
	while (j > 0)
		free(tab[--j]);
	free(tab);
	return (NULL);
}

char	**ft_split_2(char **tab, char const *s, char c)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			tab[j] = ft_strdupn(s + start, i - start);
			if (!tab[j])
				return (ft_free(tab, j));
			j++;
		}
		else
			i++;
	}
	tab[j] = NULL;
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;

	if (!s)
		return (NULL);
	tab = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	return (ft_split_2(tab, s, c));
}

// #include <stdio.h>
// int	main(void)
// {
//     char **tab = ft_split("la lune vrille", ' ');
//     int i;

//     i = 0;
//     while (tab && tab[i])
//     {
//         printf("%s\n", tab[i]);
//         free(tab[i]);
//         i++;
//     }
//     free(tab);
// 	return (0);
// }