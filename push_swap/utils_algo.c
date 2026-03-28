/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_algo.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 07:40:53 by kel-gher          #+#    #+#             */
/*   Updated: 2026/02/22 08:11:31 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_stack *a)
{
	int	i;

	i = 0;
	while (a)
	{
		i++;
		a = a->next;
	}
	return (i);
}

int	*stack_to_array(t_stack *a, int n)
{
	int	*arr;
	int	i;

	arr = malloc(sizeof(int) * n);
	if (!arr)
		return (NULL);
	i = 0;
	while (a && i < n)
	{
		arr[i] = a->value;
		i++;
		a = a->next;
	}
	return (arr);
}

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	selection_sort_array(int *arr, int n)
{
	int	jmin;
	int	i;
	int	j;

	i = 0;
	while (i < n - 1)
	{
		jmin = i;
		j = i + 1;
		while (j < n)
		{
			if (arr[j] < arr[jmin])
				jmin = j;
			j++;
		}
		if (jmin != i)
			ft_swap(&arr[i], &arr[jmin]);
		i++;
	}
}

int	find_index(int *sorted, int n, int value)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (sorted[i] == value)
			return (i);
		i++;
	}
	return (-1);
}
