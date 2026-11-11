/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: camus <dorable.camus@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 17:55:10 by camus             #+#    #+#             */
/*   Updated: 2026/11/11 02:33:36 by camus            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	get_size(long n)
{
	unsigned int	len_ret;

	len_ret = 1;
	if (n < 0)
	{
		len_ret++;
		n = -n;
	}
	while (n >= 10)
	{
		len_ret++;
		n /= 10;
	}
	return (len_ret);
}

char	*ft_itoa(int n)
{
	char	*ret_str;
	long	nb;
	int		size;

	nb = n;
	size = get_size(nb);
	ret_str = malloc(sizeof(char) * (size + 1));
	if (!ret_str)
		return (NULL);
	ret_str[size] = '\0';
	if (nb < 0)
	{
		ret_str[0] = '-';
		nb = -nb;
	}
	while (size > (n < 0))
	{
		ret_str[--size] = (nb % 10) + '0';
		nb /= 10;
	}
	return (ret_str);
}
