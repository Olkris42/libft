/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:12:23 by abalea            #+#    #+#             */
/*   Updated: 2026/12/09 21:21:02 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

size_t	ft_strlcat_3(char *dst, const char *src, size_t size)
{
	size_t	dst_nlen;
	size_t	src_len;

	dst_nlen = ft_strnlen(dst, size);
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

size_t	ft_strlcat_2(char *dst, const char *src, size_t size)
{
	size_t	i_dst;
	size_t	i_src;

	i_dst = ft_strnlen(dst, size);
	if (i_dst < size)
	{
		i_src = -1;
		while ((i_dst + ++i_src < size - 1) && src[i_src])
			dst[i_dst + i_src] = src[i_src];
		dst[i_dst + i_src] = '\0';
	}
	return (i_dst + ft_strlen(src));
}

size_t	ft_strlcat_1(char *dst, const char *src, size_t size)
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

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	return (ft_strlcat_3(dst, src, size));
}
