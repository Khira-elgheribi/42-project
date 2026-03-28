/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 13:32:37 by kel-gher          #+#    #+#             */
/*   Updated: 2025/11/29 15:01:38 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*res;
	size_t	sum;

	if (count != 0 && size > SIZE_MAX / count)
		return (NULL);
	sum = count * size;
	res = malloc(sum);
	if (!res)
		return (NULL);
	ft_bzero(res, sum);
	return (res);
}
