/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <camus@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:44:05 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 03:25:53 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const char	*new_s1;
	const char	*new_s2;
	size_t		i;

	new_s1 = s1;
	new_s2 = s2;
	i = 0;
	while (i < n)
	{
		if (new_s1[i] != new_s2[i])
			return ((unsigned char)new_s1[i] - (unsigned char)new_s2[i]);
		i++;
	}
	return (0);
}
