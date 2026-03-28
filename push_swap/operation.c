/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 16:58:55 by kel-gher          #+#    #+#             */
/*   Updated: 2026/02/21 12:56:40 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack **head, char *op)
{
	t_stack	*first;
	t_stack	*second;

	if (!head || !(*head)->next)
		return ;
	first = *head;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*head = second;
	write(1, op, 2);
	write (1, "\n", 1);
}

void	push(t_stack **src, t_stack **dst, char *op)
{
	t_stack	*moved;

	if (!src || !dst || !op)
		return ;
	moved = *src;
	*src = moved->next;
	moved->next = *dst;
	*dst = moved;
	write(1, op, 2);
	write(1, "\n", 1);
}

void	rotate(t_stack **s, char *op)
{
	t_stack	*first;
	t_stack	*last;

	if (!s || !*s || !(*s)->next)
		return ;
	first = *s;
	*s = first->next;
	first->next = NULL;
	last = *s;
	while (last->next)
	{
		last = last->next;
	}
	last->next = first;
	write(1, op, 2);
	write(1, "\n", 1);
}

void	reverse_rotate(t_stack **s, char *op)
{
	t_stack	*last;
	t_stack	*prev;

	if (!s ||!*s || !(*s)->next)
		return ;
	prev = NULL;
	last = *s;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *s;
	*s = last;
	write(1, op, 2);
	write(1, "\n", 1);
}
