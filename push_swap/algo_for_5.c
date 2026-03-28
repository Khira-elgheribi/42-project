/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_for_5.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 22:58:55 by kel-gher          #+#    #+#             */
/*   Updated: 2026/03/01 00:17:33 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_stack **a)
{
	if (!a || !*a || !(*a)->next)
		return ;
	if ((*a)->value > (*a)->next->value)
		swap(a, "sa");
}

void	sort_3(t_stack **a)
{
	int	x;
	int	y;
	int	z;
	int	max;

	if (!a || !*a || !(*a)->next || !(*a)->next->next)
		return ;
	x = (*a)->value;
	y = (*a)->next->value;
	z = (*a)->next->next->value;
	max = x;
	if (max < y)
		max = y;
	if (max < z)
		max = z;
	if (y == max)
		reverse_rotate(a, "rra");
	if (x == max)
		rotate(a, "ra");
	sort_2(a);
}

void	sort_4(t_stack **a, t_stack **b)
{
	if (!a || !*a || stack_size(*a) != 4)
		return ;
	bring_min_to_top_a(a);
	push(a, b, "pb");
	sort_3(a);
	push(b, a, "pa");
}

void	sort_5(t_stack **a, t_stack **b)
{
	if (!a || !*a || stack_size(*a) != 5)
		return ;
	bring_min_to_top_a(a);
	push(a, b, "pb");
	bring_min_to_top_a(a);
	push(a, b, "pb");
	sort_3(a);
	push(b, a, "pa");
	push(b, a, "pa");
}
