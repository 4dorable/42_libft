/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <camus@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:53:58 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 02:16:59 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len_dst;
	size_t	len_src;
	size_t	len_total;
	size_t	i;

	len_dst = ft_strlen(dst);
	len_src = ft_strlen(src);
	len_total = len_dst + len_src;
	i = 0;
	if (len_dst >= size)
		return (size + len_src);
	while (src[i] && (i + 1 + len_dst) < size)
	{
		dst[len_dst + i] = src[i];
		i++;
	}
	dst[len_dst + i] = '\0';
	return (len_total);
}
