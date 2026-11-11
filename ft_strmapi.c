/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <dorable.camus@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 22:32:40 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 02:21:41 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	size;
	size_t	i;
	char	*ret_str;

	if (!s || !f)
		return (NULL);
	size = ft_strlen(s);
	ret_str = malloc(sizeof(char) * size + 1);
	if (!ret_str)
		return (NULL);
	i = 0;
	while (s[i])
	{
		ret_str[i] = (*f)(i, s[i]);
		i++;
	}
	ret_str[i] = '\0';
	return (ret_str);
}
