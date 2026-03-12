/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_argument.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 14:02:53 by scostant          #+#    #+#             */
/*   Updated: 2025/08/07 18:22:27 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	exit_error(t_node **stack, char **split)
{
	if (stack && *stack)
		free_stack(stack);
	if (split)
		free_split(split);
	write(2, "Error\n", 6);
	exit(1);
}

int	is_duplicate(t_node *stack, int num)
{
	while (stack)
	{
		if (stack->value == num)
			return (1);
		stack = stack->next;
	}
	return (0);
}

static void	add_values_to_stack(t_node **stack, char **values, char **split)
{
	int		i;
	int		num;

	i = 0;
	while (values[i])
	{
		if (!is_valid_number(values[i]))
			exit_error(stack, split);
		num = ft_atoi_mod(values[i], stack, split);
		if (is_duplicate(*stack, num))
			exit_error(stack, split);
		append_node(stack, num);
		i++;
	}
}

void	parse_arguments(t_node **stack, int argc, char **argv)
{
	char	**split;

	if (argc < 2)
		exit(0);
	if (argc == 2)
	{
		split = ft_split(argv[1], " \t\n\v\f\r");
		if (!split || !*split)
			exit_error(NULL, split);
		add_values_to_stack(stack, split, split);
		free_split(split);
	}
	else
		add_values_to_stack(stack, argv + 1, NULL);
}
