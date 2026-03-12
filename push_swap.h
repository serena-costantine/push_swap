/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 12:42:12 by scostant          #+#    #+#             */
/*   Updated: 2025/08/07 18:20:05 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <limits.h>
# include <stdlib.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

int		is_valid_number(char *str);
int		ft_atoi_mod(const char *str, t_node **stack, char **split);

void	append_node(t_node **stack, int value);
int		has_duplicate(t_node *stack);

int		stack_size(t_node *stack);
int		is_sorted(t_node *stack);
void	assign_indexes(t_node *stack);

void	sa(t_node **stack);
void	sb(t_node **stack);
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);

void	ra(t_node **stack);
void	rb(t_node **stack);
void	rra(t_node **stack);
void	rrb(t_node **stack);

void	ss(t_node **a, t_node **b);
void	rr(t_node **a, t_node **b);
void	rrr(t_node **a, t_node **b);

void	sort_two(t_node **a);
void	sort_three(t_node **a);

int		get_min(t_node *stack);
int		get_min_index(t_node *stack);
void	sort_4(t_node **a, t_node **b);
void	sort_5(t_node **a, t_node **b);
void	move_min_to_top(t_node **a);

void	radix_sort(t_node **a, t_node **b);

void	free_stack(t_node **stack);

char	**ft_split(char *str, char *charset);
void	parse_arguments(t_node **stack, int argc, char **argv);
void	free_split(char **split);

void	exit_error(t_node **stack, char **split);

#endif
