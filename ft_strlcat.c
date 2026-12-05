/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:12:23 by abalea            #+#    #+#             */
/*   Updated: 2026/12/05 19:26:20 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

size_t  ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i_dst;
	size_t	i_src;

	if (size == 0)
		return (ft_strlen(src));
	i_dst = ft_strlen(dst);
	if (size <= i_dst)
		return (size + ft_strlen(src));
	i_src = 0;
	while (i_dst + i_src < size - 1 && src[i_src])
	{
		dst[i_dst + i_src] = src[i_src];
		i_src++;
	}
	dst[i_dst + i_src] = '\0';
	return (i_dst + ft_strlen(src));
}

