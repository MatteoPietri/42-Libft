/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 23:02:11 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/21 13:51:27 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
			words++;
		i++;
	}
	return (words);
}

static void	*free_tab(char **tab, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
	return (NULL);
}

static int	fill_word(char **tab, size_t index, char const *start, size_t len)
{
	tab[index] = (char *)malloc(sizeof(char) * (len + 1));
	if (!tab[index])
		return (0);
	ft_strlcpy(tab[index], start, len + 1);
	return (1);
}

static int	fill_tab(char **tab, char const *s, char c, size_t words)
{
	size_t	i;
	size_t	w;
	size_t	len;

	i = 0;
	w = 0;
	while (s[i] && w < words)
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		len = 0;
		while (s[i + len] && s[i + len] != c)
			len++;
		if (!fill_word(tab, w, s + i, len))
			return (0);
		w++;
		i += len;
	}
	tab[w] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	size_t	words;
	size_t	i;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	tab = (char **)malloc(sizeof(char *) * (words + 1));
	if (!tab)
		return (NULL);
	i = 0;
	while (i <= words)
	{
		tab[i] = NULL;
		i++;
	}
	if (!fill_tab(tab, s, c, words))
		return (free_tab(tab, words + 1));
	return (tab);
}
