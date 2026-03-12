/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 14:33:46 by scostant          #+#    #+#             */
/*   Updated: 2025/07/29 16:14:48 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	append_node(t_node **stack, int value)
{
	t_node	*new;
	t_node	*last;

	new = malloc(sizeof(t_node));
	if (!new)
	{
		write (2, "Error\n", 6);
		exit(1);
	}
	new->value = value;
	new->index = -1;
	new->next = NULL;
	if (!*stack)
		*stack = new;
	else
	{
		last = *stack;
		while (last->next)
			last = last->next;
		last->next = new;
	}
}

int	has_duplicate(t_node *stack)
{
	t_node	*cur;
	t_node	*next;

	cur = stack;
	while (cur)
	{
		next = cur->next;
		while (next)
		{
			if (cur->value == next->value)
			{
				write(2, "Error\n", 6);
				exit(1);
			}
			next = next->next;
		}
		cur = cur->next;
	}
	return (0);
}
