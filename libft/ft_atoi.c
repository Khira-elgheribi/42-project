/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 11:09:12 by kel-gher          #+#    #+#             */
/*   Updated: 2025/11/26 12:20:09 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check_overflow(int sgn, long long result, long long digit)
{
	if (result > (LLONG_MAX - digit) / 10)
	{
		if (sgn == 1)
			return (-1);
		else
			return (0);
	}
	return (1);
}

int	ft_atoi(const char *str)
{
	long long	nbr;
	int			sgn;
	int			overflow;

	while ((*str >= 9 && *str <= 13) || *str == 32)
		str++;
	sgn = 1;
	if ((*str == '+') || (*str == '-'))
	{
		if (*str == '-')
			sgn *= -1;
		str++;
	}
	nbr = 0;
	while (*str <= '9' && *str >= '0')
	{
		overflow = check_overflow(sgn, nbr, *str - '0');
		if (overflow != 1)
			return (overflow);
		nbr = nbr * 10 + *str - '0';
		str++;
	}
	return (nbr * sgn);
}
