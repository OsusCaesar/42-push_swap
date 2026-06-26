/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 13:20:15 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/13 15:58:35 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *a, int print)
{
	int	tmp;

	if (a->size < 2)
		return ;
	tmp = a->values[0];
	a->values[0] = a->values[1];
	a->values[1] = tmp;
	if (a->min.index == 1)
		a->min.index = 0;
	else if (a->min.index == 0)
		a->min.index = 1;
	if (a->max.index == 1)
		a->max.index = 0;
	else if (a->max.index == 0)
		a->max.index = 1;
	if (print)
		ft_putendl_fd("sa", 1);
}

void	sb(t_stack *b, int print)
{
	int	tmp;

	if (b->size < 2)
		return ;
	tmp = b->values[0];
	b->values[0] = b->values[1];
	b->values[1] = tmp;
	if (b->min.index == 1)
		b->min.index = 0;
	else if (b->min.index == 0)
		b->min.index = 1;
	if (b->max.index == 1)
		b->max.index = 0;
	else if (b->max.index == 0)
		b->max.index = 1;
	if (print)
		ft_putendl_fd("sb", 1);
}

void	ss(t_stack *a, t_stack *b)
{
	sa(a, 0);
	sb(b, 0);
	ft_putendl_fd("ss", 1);
}
