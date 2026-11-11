/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <dorable.camus@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 21:11:03 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 02:55:38 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	count_word(char const *s, char c)
{
	unsigned int	word;
	unsigned int	i;

	i = 0;
	word = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			word++;
		i++;
	}
	return (word);
}

static void	*free_split(char **split, size_t i)
{
	while (i > 0)
		free(split[--i]);
	free(split);
	return (NULL);
}

static int	fill_word(char **split, const char *s, char c)
{
	size_t	i;
	size_t	start;
	size_t	word;

	i = 0;
	word = 0;
	while (s[i])
	{
		if (s[i] == c)
		{
			i++;
			continue ;
		}
		start = i;
		while (s[i] && s[i] != c)
			i++;
		split[word] = ft_substr(s, start, i - start);
		if (!split[word])
			return (free_split(split, word), 0);
		word++;
	}
	split[word] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	unsigned int	word;
	char			**split;

	if (!s)
		return (NULL);
	word = count_word(s, c);
	split = malloc(sizeof(char *) * (word + 1));
	if (!split)
		return (NULL);
	if (!fill_word(split, s, c))
		return (NULL);
	return (split);
}
