/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   maths.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 15:03:03 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/12 15:34:49 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// updates the min and max values of the stack
void	refresh_minmax(t_stack *stack)
{
	int	i;

	if (stack->size == 0)
	{
		stack->min.value = 0;
		stack->min.index = 0;
		return ;
	}
	i = 0;
	stack->min.value = 2147483647;
	stack->max.value = -2147483648;
	while (i < stack->size)
	{
		if (stack->values[i] <= stack->min.value)
		{
			stack->min.value = stack->values[i];
			stack->min.index = i;
		}
		if (stack->values[i] >= stack->max.value)
		{
			stack->max.value = stack->values[i];
			stack->max.index = i;
		}
		i++;
	}
}

// returns the max between a and b
int	max(int a, int b)
{
	if (a < b)
		return (b);
	return (a);
}

// returns the min between a and b
int	min(int a, int b)
{
	if (a < b)
		return (a);
	return (b);
}

// returns a number depending of the min:
// 0 - a, 1 - b, 2 - c, 3 - d.
int	min_index(int a, int b, int c, int d)
{
	if (a < b && a < c && a < d)
		return (0);
	if (b < c && b < d)
		return (1);
	if (c < d)
		return (2);
	return (3);
}
