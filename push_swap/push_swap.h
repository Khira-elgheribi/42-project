/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kel-gher <kel-gher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 07:54:52 by kel-gher          #+#    #+#             */
/*   Updated: 2026/02/28 21:37:11 by kel-gher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <limits.h>
# include <stdlib.h>

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

char	**ft_split(char const *s, char c);
char	**free_split(char **tab);
void	parsing(int argc, char **argv, t_stack **a);
void	free_stack(t_stack *a);
void	ft_stackadd_back(t_stack **lst, t_stack *new);
t_stack	*ft_new(int content);
long	ft_atol(char *s);
int		has_duplicate(t_stack *a, int value);
int		is_valid_tokens(char *s);
int		ft_isdigit(char c);
void	error_exit_parse(t_stack **a, char **tokens, int use_split);
void	free_stack(t_stack *a);
void	swap(t_stack **head, char *op);
void	push(t_stack **src, t_stack **dst, char *op);
void	rotate(t_stack **s, char *op);
void	reverse_rotate(t_stack **s, char *op);
int		stack_size(t_stack *a);
int		*stack_to_array(t_stack *a, int n);
void	ft_swap(int *a, int *b);
void	selection_sort_array(int *arr, int n);
int		find_index(int *sorted, int n, int value);
void	assign_indexes(t_stack *a, int *sorted, int n);
int		count_maxbits(int n);
void	radix_pass(t_stack **a, t_stack **b, int bit, int n);
void	radix_sort(t_stack **a, t_stack **b);
void	radix(t_stack **a, t_stack **b);
int		is_sorted(t_stack *a);
int		main(int argc, char **argv);
void	sort_5(t_stack **a, t_stack **b);
void	sort_4(t_stack **a, t_stack **b);
void	bring_min_to_top_a(t_stack **a);
int		min_pos(t_stack *a);
void	sort_3(t_stack **a);
void	sort_2(t_stack **a);

#endif