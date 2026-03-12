/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_small2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 09:39:51 by scostant          #+#    #+#             */
/*   Updated: 2025/07/29 16:06:30 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_min(t_node *stack)
{
	int	min;

	min = stack->value;
	while (stack)
	{
		if (stack->value < min)
			min = stack->value;
		stack = stack->next;
	}
	return (min);
}

int	get_min_index(t_node *stack)
{
	int	min;
	int	index;
	int	i;

	min = get_min(stack);
	i = 0;
	index = 0;
	while (stack)
	{
		if (stack->value == min)
			index = i;
		stack = stack->next;
		i++;
	}
	return (index);
}

void	move_min_to_top(t_node **a)
{
	int	index;
	int	size;

	size = stack_size(*a);
	index = get_min_index(*a);
	if (index <= size / 2)
		while (index--)
			ra(a);
	else
		while (index++ < size)
			rra(a);
}

void	sort_4(t_node **a, t_node **b)
{
	move_min_to_top(a);
	pb(a, b);
	sort_three(a);
	pa(a, b);
}

void	sort_5(t_node **a, t_node **b)
{
	move_min_to_top(a);
	pb(a, b);
	move_min_to_top(a);
	pb(a, b);
	sort_three(a);
	pa(a, b);
	pa(a, b);
}
