/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 13:01:13 by kel-gher          #+#    #+#             */
/*   Updated: 2026/02/28 13:22:19 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indexes(t_stack *a, int *sorted, int n)
{
	t_stack	*tmp;
	int		idx;

	tmp = a;
	while (tmp)
	{
		idx = find_index(sorted, n, tmp->value);
		if (idx == -1)
			return ;
		tmp->value = idx;
		tmp = tmp->next;
	}
}

int	count_maxbits(int n)
{
	int	max_index;
	int	max_bits;

	max_index = n - 1;
	max_bits = 0;
	while ((max_index >> max_bits) != 0)
	{
		max_bits++;
	}
	return (max_bits);
}

void	radix_pass(t_stack **a, t_stack **b, int bit, int n)
{
	int	j;
	int	top;

	n = stack_size(*a);
	j = 0;
	while (j < n)
	{
		top = (*a)->value;
		if (((top >> bit) & 1) == 1)
			rotate(a, "ra");
		else
			push(a, b, "pb");
		j++;
	}
	while (*b)
		push(b, a, "pa");
}

void	radix_sort(t_stack **a, t_stack **b)
{
	int	n;
	int	max_bits;
	int	i;

	n = stack_size(*a);
	max_bits = count_maxbits(n);
	i = 0;
	while (i < max_bits)
	{
		radix_pass(a, b, i, n);
		i++;
	}
}

void	radix(t_stack **a, t_stack **b)
{
	int	n;
	int	*sorted;

	n = stack_size(*a);
	sorted = stack_to_array(*a, n);
	selection_sort_array(sorted, n);
	assign_indexes(*a, sorted, n);
	free(sorted);
	radix_sort(a, b);
}
