/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 13:34:30 by kel-gher          #+#    #+#             */
/*   Updated: 2025/11/26 15:59:57 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	countdigit(long n)
{
	size_t	count;

	if (n == 0)
		return (1);
	count = 0;
	if (n < 0)
	{
		n = -n;
		count++;
	}
	while (n > 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static char	*ft_convertin_to_str(long n)
{
	size_t	len;
	char	*str;

	len = countdigit(n);
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	str[0] = '\0';
	str[len] = '\0';
	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}
	len --;
	while (len > 0)
	{
		str[len] = n % 10 + '0';
		n = n / 10;
		len--;
	}
	if (str[0] != '-')
		str[0] = n % 10 + '0';
	return (str);
}

char	*ft_itoa(int n)
{
	char	*res;
	long	nb;

	nb = n;
	res = ft_convertin_to_str(nb);
	if (!res)
		return (NULL);
	return (res);
}
