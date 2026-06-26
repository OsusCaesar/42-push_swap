/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 17:10:15 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/12 19:57:56 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// rotates until the minimum is on top
void	min_to_top(t_stack *a)
{
	int	rot_nb;

	if (a->min.index <= a->size - a->min.index)
	{
		rot_nb = a->min.index;
		while (rot_nb > 0)
		{
			ra(a, 1);
			rot_nb--;
		}
	}
	else
	{
		rot_nb = a->size - a->min.index;
		while (rot_nb > 0)
		{
			rra(a, 1);
			rot_nb--;
		}
	}
}

// sorts a when its size is 2
void	sort2(t_stack *a)
{
	if (a->size == 1)
		return ;
	if (a->values[0] < a->values[1])
		return ;
	sa(a, 1);
}

// sorts a when its size is 3
void	sort3(t_stack *a)
{
	if (a->values[0] < a->values[1] && a->values[1] < a->values[2])
		return ;
	if (a->max.index == (a->min.index + 1) % 3)
	{
		sa(a, 1);
		return (sort3(a));
	}
	if (a->min.index == 1)
	{
		ra(a, 1);
		return (sort3(a));
	}
	if (a->min.index == 2)
	{
		rra(a, 1);
		return (sort3(a));
	}
}

// main sorting function
int	sorting(t_stack a)
{
	t_stack	b;

	if (a.size <= 2)
	{
		sort2(&a);
		return (1);
	}
	if (a.size == 3)
	{
		sort3(&a);
		return (1);
	}
	init_b(&b, a.size);
	if (!b.values)
		return (0);
	pb(&a, &b);
	pb(&a, &b);
	while (a.size > 3)
		push_cheapest(&a, &b);
	sort3(&a);
	while (b.size > 0)
		push_back(&a, &b);
	min_to_top(&a);
	free(b.values);
	return (1);
}
