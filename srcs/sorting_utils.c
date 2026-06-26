/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 19:20:13 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/12 19:26:15 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_stacks(t_stack *a, t_stack *b, t_cost cost)
{
	int	i;

	i = 0;
	while (i < min(cost.ra, cost.rb))
	{
		rr(a, b);
		i++;
	}
	if (cost.ra < cost.rb)
	{
		while (i++ < cost.rb)
			rb(b, 1);
	}
	else
	{
		while (i++ < cost.ra)
			ra(a, 1);
	}
}

void	rev_rotate_stacks(t_stack *a, t_stack *b, t_cost cost)
{
	int	i;

	i = 0;
	while (i < min(cost.rra, cost.rrb))
	{
		rrr(a, b);
		i++;
	}
	if (cost.rra < cost.rrb)
	{
		while (i++ < cost.rrb)
			rrb(b, 1);
	}
	else
	{
		while (i++ < cost.rra)
			rra(a, 1);
	}
}

// pushes the item referenced by cost from a to b
void	push(t_stack *a, t_stack *b, t_cost cost)
{
	int	i;

	i = 0;
	if (cost.ops == 0)
	{
		while (i++ < cost.ra)
			ra(a, 1);
		i = 0;
		while (i++ < cost.rrb)
			rrb(b, 1);
	}
	else if (cost.ops == 1)
	{
		while (i++ < cost.rra)
			rra(a, 1);
		i = 0;
		while (i++ < cost.rb)
			rb(b, 1);
	}
	else if (cost.ops == 2)
		rotate_stacks(a, b, cost);
	else if (cost.ops == 3)
		rev_rotate_stacks(a, b, cost);
	pb(a, b);
}

// calculates cheapest to push and pushes it
void	push_cheapest(t_stack *a, t_stack *b)
{
	t_cost	cheapest;
	t_cost	cost;
	int		i;

	cheapest.cost = 2147483647;
	i = 0;
	while (i < a->size)
	{
		cost = get_cost(*a, i, *b);
		if (cost.cost < cheapest.cost)
			cheapest = cost;
		i++;
	}
	push(a, b, cheapest);
}

// pushes back top b to the right a position
void	push_back(t_stack *a, t_stack *b)
{
	t_cost	cost;
	int		i;

	i = 0;
	cost = get_cost_back(*b, 0, *a);
	if (cost.ra < cost.rra)
	{
		while (i < cost.ra)
		{
			ra(a, 1);
			i++;
		}
	}
	else
	{
		while (i < cost.rra)
		{
			rra(a, 1);
			i++;
		}
	}
	pa(a, b);
}
