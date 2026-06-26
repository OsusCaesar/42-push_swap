/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 16:56:38 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/13 16:38:41 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <stdlib.h>
# include <unistd.h>

typedef struct s_cost
{
	int		cost;
	int		ra;
	int		rb;
	int		rra;
	int		rrb;
	int		ops;
}			t_cost;

typedef struct s_item
{
	int		value;
	int		index;
}			t_item;

typedef struct s_stack
{
	int		*values;
	int		size;
	t_item	max;
	t_item	min;
}			t_stack;

// INPUT MANAGEMENT
int			*fill_stack(t_stack *a, char **list, int is_single);
char		**single_str_input(char **av, int *size, int *start);

// UTILS
int			not_an_int(char *number);
void		init_b(t_stack *b, int size);
int			in_stack(int elmnt, int *stack, int size);
int			larger_than_int(char *number, int len, int signd);
void		print_stack(t_stack stack);

// OPERATIONS
//  push
void		pa(t_stack *a, t_stack *b);
void		pb(t_stack *a, t_stack *b);
//  swap
void		sa(t_stack *a, int print);
void		sb(t_stack *b, int print);
void		ss(t_stack *a, t_stack *b);
//  rotate
void		ra(t_stack *a, int print);
void		rb(t_stack *b, int print);
void		rr(t_stack *a, t_stack *b);
//  reverse rotate
void		rra(t_stack *a, int print);
void		rrb(t_stack *b, int print);
void		rrr(t_stack *a, t_stack *b);

// SORTING
void		sort3(t_stack *a);
int			sorting(t_stack a);
void		min_to_top(t_stack *a);
void		push_back(t_stack *a, t_stack *b);
void		push_cheapest(t_stack *a, t_stack *b);
void		push(t_stack *a, t_stack *b, t_cost cost);
t_cost		get_cost(t_stack a, int index, t_stack b);
t_cost		get_cost_back(t_stack b, int index, t_stack a);

// MATHS
int			min(int a, int b);
int			max(int a, int b);
void		refresh_minmax(t_stack *stack);
int			min_index(int a, int b, int c, int d);

#endif