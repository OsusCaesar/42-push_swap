/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 14:01:35 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/12 15:15:01 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// takes first element of b and puts it at the start of a
void	pa(t_stack *a, t_stack *b)
{
	int	i;

	if (b->size == 0)
		return ;
	i = a->size + 1;
	while (--i > 0)
		a->values[i] = a->values[i - 1];
	a->values[0] = b->values[0];
	a->size += 1;
	i = -1;
	while (++i < b->size - 1)
		b->values[i] = b->values[i + 1];
	b->size -= 1;
	refresh_minmax(a);
	refresh_minmax(b);
	ft_putendl_fd("pa", 1);
}

void	pb(t_stack *a, t_stack *b)
{
	int	i;

	if (a->size == 0)
		return ;
	i = b->size + 1;
	while (--i > 0)
		b->values[i] = b->values[i - 1];
	b->values[0] = a->values[0];
	b->size += 1;
	i = -1;
	while (++i < a->size - 1)
		a->values[i] = a->values[i + 1];
	a->size -= 1;
	refresh_minmax(a);
	refresh_minmax(b);
	ft_putendl_fd("pb", 1);
}
