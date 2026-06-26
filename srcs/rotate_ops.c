/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 14:02:31 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/12 14:25:54 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *a, int print)
{
	int	i;
	int	tmp;

	if (a->size < 2)
		return ;
	tmp = a->values[0];
	i = 0;
	while (i < a->size - 1)
	{
		a->values[i] = a->values[i + 1];
		i++;
	}
	a->values[a->size - 1] = tmp;
	a->max.index = (a->max.index - 1) % a->size;
	a->min.index = (a->min.index - 1) % a->size;
	if (print)
		ft_putendl_fd("ra", 1);
}

void	rb(t_stack *b, int print)
{
	int	i;
	int	tmp;

	if (b->size < 2)
		return ;
	tmp = b->values[0];
	i = 0;
	while (i < b->size - 1)
	{
		b->values[i] = b->values[i + 1];
		i++;
	}
	b->values[b->size - 1] = tmp;
	b->max.index = (b->max.index - 1) % b->size;
	b->min.index = (b->min.index - 1) % b->size;
	if (print)
		ft_putendl_fd("rb", 1);
}

void	rr(t_stack *a, t_stack *b)
{
	ra(a, 0);
	rb(b, 0);
	ft_putendl_fd("rr", 1);
}
