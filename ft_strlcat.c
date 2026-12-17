/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:12:23 by abalea            #+#    #+#             */
/*   Updated: 2026/12/17 03:11:44 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

static int	min(int a, int b)
{
	if (a < b)
		return (a);
	return (b);
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_nlen;
	size_t	src_len;

	dst_nlen = min(size, ft_strlen(dst));
	src_len = ft_strlen(src);
	if (dst_nlen < size)
	{
		size -= dst_nlen;
		dst += dst_nlen;
		while (--size > 0 && *src)
			*dst++ = *src++;
		*dst = '\0';
	}
	return (dst_nlen + src_len);
}
