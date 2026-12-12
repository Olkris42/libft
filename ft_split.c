/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 01:05:12 by abalea            #+#    #+#             */
/*   Updated: 2026/12/12 04:51:20 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

static void	*free_on_error(char **words, size_t count)
{
	while (count--)
		free(words[count]);
	free(words);
	return (NULL);
}

// Rising edge style, seed prev as c.
static size_t	count_words(char const *s, char c)
{
	size_t	word_count;
	char	prev;

	word_count = 0;
	prev = c;
	while (*s)
	{
		if (prev == c && *s != c)
			word_count++;
		prev = *s;
		s++;
	}
	return (word_count);
}

char	**ft_split(char const *s, char c)
{
	char	**words;
	size_t	i_words;
	char	*s2;

	if (!s)
		return (NULL);
	words = calloc(count_words(s, c) + 1, sizeof(char *));
	if (!words)
		return (NULL);
	i_words = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (!*s)
			break ;
		s2 = ft_strchr(s, c);
		if (!s2)
			s2 = ft_strchr(s, '\0');
		words[i_words++] = ft_substr(s, 0, s2 - s);
		if (!words[i_words - 1])
			return (free_on_error(words, i_words - 1));
		s = s2;
	}
	return (words);
}
