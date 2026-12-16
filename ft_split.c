/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 01:05:12 by abalea            #+#    #+#             */
/*   Updated: 2026/12/12 04:58:08 by abalea           ###   ########.fr       */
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

static size_t	get_word_len(char const *s, char c)
{
	char	*next_sep;

	next_sep = ft_strchr(s, c);
	if (next_sep)
		return (next_sep - s);
	return (ft_strlen(s));
}

char	**ft_split(char const *s, char c)
{
	char	**words;
	size_t	i_words;
	size_t	word_len;

	if (!s)
		return (NULL);
	words = ft_calloc(count_words(s, c) + 1, sizeof(char *));
	if (!words)
		return (NULL);
	i_words = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (!*s)
			break ;
		word_len = get_word_len(s, c);
		words[i_words] = ft_substr(s, 0, word_len);
		if (!words[i_words])
			return (free_on_error(words, i_words));
		i_words++;
		s += word_len;
	}
	return (words);
}
