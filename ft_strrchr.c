/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:43:09 by abalea            #+#    #+#             */
/*   Updated: 2026/12/17 05:14:24 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

static char	*caster(unsigned char *s, unsigned char c, size_t n)
{
	if (!s)
		return (NULL);
	while (n--)
		if (s[n] == (unsigned char)c)
			return ((char *)s + n);
	return (NULL);
}

char	*ft_strrchr(const char *s, int c)
{
	size_t	n;

	n = ft_strlen(s) + ('\0' + 1);
	return (caster((void *)s, c, n));
}
