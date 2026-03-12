/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 13:37:24 by scostant          #+#    #+#             */
/*   Updated: 2025/08/07 16:33:03 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static void	check_limits(long result, int sign, t_node **stack, char **split)
{
	if ((sign == 1 && result > INT_MAX)
		|| (sign == -1 && - result < INT_MIN))
		exit_error(stack, split);
}

int	ft_atoi_mod(const char *str, t_node **stack, char **split)
{
	long	result;
	int		sign;
	int		i;

	result = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
		if (str[i++] == '-')
			sign = -1;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			exit_error(stack, split);
		result = result * 10 + (str[i++] - '0');
		check_limits(result, sign, stack, split);
	}
	return ((int)(result * sign));
}
