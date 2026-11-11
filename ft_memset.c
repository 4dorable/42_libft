/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <camus@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:01:43 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 02:28:16 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*new_s;
	unsigned char	c_char;

	c_char = c;
	i = 0;
	new_s = s;
	while (i < n)
	{
		new_s[i] = c_char;
		i++;
	}
	return (new_s);
}
