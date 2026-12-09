/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:12:23 by abalea            #+#    #+#             */
/*   Updated: 2026/12/09 21:46:49 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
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
