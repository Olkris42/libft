/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:09:48 by abalea            #+#    #+#             */
/*   Updated: 2026/12/11 21:46:36 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*result;

	if (!s)
		return (NULL);
	s += ft_strnlen(s, start);
	len = ft_min(len, ft_strlen(s));
	result = malloc(len + 1);
	if (!result)
		return (NULL);
	result[len] = '\0';
	while (len--)
		result[len] = s[len];
	return (result);
}
