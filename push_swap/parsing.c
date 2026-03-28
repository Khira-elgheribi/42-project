/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 11:56:05 by kel-gher          #+#    #+#             */
/*   Updated: 2026/02/22 08:12:29 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_exit_parse(t_stack **a, char **tokens, int use_split)
{
	if (use_split)
		free_split(tokens);
	free_stack(*a);
	write(2, "Error\n", 6);
	exit(1);
}

int	is_valid_tokens(char *s)
{
	int	i;

	if (!s || !s[0])
		return (0);
	i = 0;
	if (s[i] == '+' || s[i] == '-')
		i++;
	if (s[i] == '\0')
		return (0);
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		i++;
	}
	return (1);
}

int	has_duplicate(t_stack *a, int value)
{
	while (a)
	{
		if (a->value == value)
			return (1);
		a = a->next;
	}
	return (0);
}

static void	parse_tokens(char **tokens, int use_split, t_stack **a)
{
	int		i;
	long	n;
	int		value;
	t_stack	*node;

	i = 0;
	while (tokens[i])
	{
		if (!is_valid_tokens(tokens[i]))
			error_exit_parse(a, tokens, use_split);
		n = ft_atol(tokens[i]);
		if (n < (long)INT_MIN || n > (long)INT_MAX)
			error_exit_parse(a, tokens, use_split);
		value = (int)n;
		if (has_duplicate(*a, value))
			error_exit_parse(a, tokens, use_split);
		node = ft_new(value);
		if (!node)
			error_exit_parse(a, tokens, use_split);
		ft_stackadd_back(a, node);
		i++;
	}
}

void	parsing(int argc, char **argv, t_stack **a)
{
	char	**tokens;
	int		use_split;

	tokens = NULL;
	use_split = 0;
	if (argc == 2)
	{
		tokens = ft_split(argv[1], ' ');
		use_split = 1;
		if (!tokens || !tokens[0])
			error_exit_parse(a, tokens, use_split);
	}
	else
		tokens = argv + 1;
	parse_tokens(tokens, use_split, a);
	if (use_split == 1)
		free_split(tokens);
}
