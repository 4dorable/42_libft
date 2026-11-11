/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <camus@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:38:08 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 19:34:12 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	size_s;

	if (!s)
		return (NULL);
	size_s = ft_strlen(s);
	if (c == '\0')
		return ((char *)&s[size_s]);
	while (size_s >= 0)
	{
		if (s[size_s] == (char)c)
			return ((char *)&s[size_s]);
		size_s--;
	}
	return (NULL);
}
