/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 17:57:44 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/13 16:38:22 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	larger_than_int(char *number, int len, int signd)
{
	int		i;
	char	*int_max;

	if (len > 10)
		return (1);
	if (len < 10)
		return (0);
	if (signd && number[0] == '-')
		int_max = "2147483648";
	else
		int_max = "2147483647";
	i = 0;
	while (i < 10 && number[i + signd] == int_max[i])
		i++;
	if (i == 10)
		return (0);
	if (number[i + signd] < int_max[i])
		return (0);
	return (1);
}

int	not_an_int(char *number)
{
	int	i;
	int	signd;

	signd = 0;
	if (number[0] == '+' || number[0] == '-')
		signd = 1;
	i = 0;
	while (number[i + signd])
	{
		if (!ft_isdigit(number[i + signd]))
			return (1);
		i++;
	}
	if (larger_than_int(number, i, signd))
		return (1);
	return (0);
}

int	in_stack(int elmnt, int *stack, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (stack[i] == elmnt)
			return (1);
		i++;
	}
	return (0);
}

// initializes the stack b
void	init_b(t_stack *b, int size)
{
	b->values = malloc(sizeof(int) * size);
	if (!b->values)
		return ;
	b->size = 0;
	b->max.index = 0;
	b->max.value = 0;
	b->min.index = 0;
	b->min.value = 0;
}

void	print_stack(t_stack stack)
{
	int	i;

	i = 0;
	while (i < stack.size)
	{
		ft_putnbr_fd(stack.values[i], 1);
		ft_putchar_fd('\n', 1);
		i++;
	}
}
