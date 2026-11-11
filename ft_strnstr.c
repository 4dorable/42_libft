/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <camus@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:55:13 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 02:19:57 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	k;
	char	*ret_str;

	ret_str = (char *)big;
	if (!little || !ft_strncmp("", little, 1))
		return (ret_str);
	i = 0;
	while (big[i] && i < len)
	{
		j = 0;
		k = 0;
		while (little[j])
		{
			if (little[j] == big[i + j] && i + j < len)
				k++;
			j++;
		}
		if (k == ft_strlen(little))
			return ((char *) &ret_str[i]);
		i++;
	}
	return (NULL);
}
