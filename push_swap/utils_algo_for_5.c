/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_algo_for_5.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khira <khira@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-01 07:50:09 by khira             #+#    #+#             */
/*   Updated: 2026-03-01 07:50:09 by khira            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int min_pos(t_stack *a)
{
	int	min;
	int	min_position;
	int	pos;

	min = a->value;
	min_position = 0;
	pos = 0;
	while (a)
	{
		if (a->value < min)
		{
			min = a->value;
			min_position = pos;
		}
		a = a-> next;
		pos++;
	}
	return (min_position);
}

void	bring_min_to_top_a(t_stack **a)
{
	int	pos;

	pos = min_pos(*a);
	if (pos == 0)
		return ;
	if (pos == 1)
		rotate(a, "ra");
	if (pos == 2)
	{
		rotate(a, "ra");
		rotate(a, "ra");
	}
	if (pos == 3)
		reverse_rotate(a, "rra");
}
