/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 15:56:49 by kel-gher          #+#    #+#             */
/*   Updated: 2025/11/15 16:07:53 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	char	*res;
	size_t	slen;
	size_t	i;

	slen = ft_strlen(s1);
	res = malloc(slen + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (i < slen)
	{
		res[i] = s1[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}
