/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 19:19:04 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/12 19:19:17 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// calculates the cost to push the item at b[index] to a
t_cost	get_cost_back(t_stack b, int index, t_stack a)
{
	int		pos;
	t_cost	cost;

	pos = a.min.index;
	if (b.values[index] > a.min.value && b.values[index] < a.max.value)
	{
		while (b.values[index] > a.values[pos])
			pos = (pos + 1) % a.size;
	}
	cost.rb = index;
	cost.ra = pos;
	cost.rrb = b.size - index;
	cost.rra = a.size - pos;
	cost.ops = min_index(index + a.size - pos, b.size - index + pos, max(index,
				pos), max(b.size - index, a.size - pos));
	if (cost.ops == 0)
		cost.cost = index + a.size - pos;
	else if (cost.ops == 1)
		cost.cost = b.size - index + pos;
	else if (cost.ops == 2)
		cost.cost = max(index, pos);
	else if (cost.ops == 3)
		cost.cost = max(b.size - index, a.size - pos);
	return (cost);
}

// calculates the cost to push the item at a[index] to b
t_cost	get_cost(t_stack a, int index, t_stack b)
{
	int		pos;
	t_cost	cost;

	pos = b.max.index;
	if (a.values[index] > b.min.value && a.values[index] < b.max.value)
	{
		while (a.values[index] < b.values[pos])
			pos = (pos + 1) % b.size;
	}
	cost.ra = index;
	cost.rb = pos;
	cost.rra = a.size - index;
	cost.rrb = b.size - pos;
	cost.ops = min_index(cost.ra + cost.rrb, cost.rra + cost.rb, max(cost.ra,
				cost.rb), max(cost.rra, cost.rrb));
	if (cost.ops == 0)
		cost.cost = cost.ra + cost.rrb;
	else if (cost.ops == 1)
		cost.cost = cost.rra + cost.rb;
	else if (cost.ops == 2)
		cost.cost = max(cost.ra, cost.rb);
	else if (cost.ops == 3)
		cost.cost = max(cost.rra, cost.rrb);
	return (cost);
}
