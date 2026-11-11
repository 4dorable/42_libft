/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <camus@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:09:48 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 02:19:35 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char *s1, const char *s2)
{
	size_t	total_length;
	char	*ret_str;

	total_length = ft_strlen(s1) + ft_strlen(s2);
	ret_str = malloc(total_length + 1);
	if (!ret_str)
		return (NULL);
	ft_memcpy(ret_str, s1, ft_strlen(s1));
	ft_memcpy(ret_str + ft_strlen(s1), s2, ft_strlen(s2));
	ret_str[total_length] = '\0';
	return (ret_str);
}
