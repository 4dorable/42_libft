/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <camus@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:32:54 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 02:21:19 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*new_str;

	if (!s)
		return (NULL);
	new_str = (const unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (new_str[i] == (unsigned char)c)
			return ((void *)(&new_str[i]));
		i++;
	}
	return (NULL);
}
