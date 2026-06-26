/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_ops.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 14:03:12 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/12 14:32:30 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack *a, int print)
{
	int	i;
	int	tmp;

	if (a->size < 2)
		return ;
	tmp = a->values[a->size - 1];
	i = a->size - 1;
	while (i > 0)
	{
		a->values[i] = a->values[i - 1];
		i--;
	}
	a->values[0] = tmp;
	a->max.index = (a->max.index + 1) % a->size;
	a->min.index = (a->min.index + 1) % a->size;
	if (print)
		ft_putendl_fd("rra", 1);
}

void	rrb(t_stack *b, int print)
{
	int	i;
	int	tmp;

	if (b->size < 2)
		return ;
	tmp = b->values[b->size - 1];
	i = b->size - 1;
	while (i > 0)
	{
		b->values[i] = b->values[i - 1];
		i--;
	}
	b->values[0] = tmp;
	b->max.index = (b->max.index + 1) % b->size;
	b->min.index = (b->min.index + 1) % b->size;
	if (print)
		ft_putendl_fd("rrb", 1);
}

void	rrr(t_stack *a, t_stack *b)
{
	rra(a, 0);
	rrb(b, 0);
	ft_putendl_fd("rrr", 1);
}
