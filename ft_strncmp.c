/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:09:00 by abalea            #+#    #+#             */
/*   Updated: 2026/12/16 02:20:13 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

// Implicit variable casting, during the argument passing. Saves lines.
static int	caster(const unsigned char *s1, const unsigned char *s2, size_t n)
{
	while (n-- && (*s1 || *s2))
	{
		if (*s1 != *s2)
			return (*s1 - *s2);
		s1++;
		s2++;
	}
	return (0);
}

// Pass arguments as void * intermediary between incompatible types.
int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	return (caster((void *)s1, (void *)s2, n));
}
