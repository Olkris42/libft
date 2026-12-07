/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:53:06 by abalea            #+#    #+#             */
/*   Updated: 2026/12/07 20:37:56 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i_big;
	size_t	i_little;

	if (!*little)
		return ((char *)big);
	i_big = 0;
	while ((i_big < len) && (big[i_big]))
	{
		i_little = 0;
		while (i_big + i_little < len
			&& big[i_big + i_little] == little[i_little])
		{
			i_little++;
			if (little[i_little] == '\0')
				return ((char *)&big[i_big]);
		}
		i_big++;
	}
	return (NULL);
}
