/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:52:25 by kel-gher          #+#    #+#             */
/*   Updated: 2026/02/21 12:54:09 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

void	sort_algo5(t_stack **a, t_stack **b)
{
	int	n;

	n = stack_size(*a);
	if (n == 2)
		sort_2(a);
	else if (n == 3)
		sort_3(a);
	else if (n == 4)
		sort_4(a, b);
	else if (n == 5)
		sort_5(a, b);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		n;

	a = NULL;
	b = NULL;
	n = stack_size(a);
	if (argc < 2)
		return (0);
	parsing(argc, argv, &a);
	if (is_sorted(a))
	{
		free_stack(a);
		return (0);
	}
	if (n <= 5)
		sort_algo5(&a, &b);
	else
		radix(&a, &b);
	free_stack(a);
	free_stack(b);
	return (0);
}
