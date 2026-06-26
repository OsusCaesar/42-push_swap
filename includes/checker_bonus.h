/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 11:04:42 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/13 16:39:01 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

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

// STACK UTILS
int			not_an_int(char *number);
void		init_b(t_stack *b, int size);
int			in_stack(int elmnt, int *stack, int size);
int			larger_than_int(char *number, int len, int signd);
void		print_stack(t_stack stack);

// OPERATIONS
//  push
void		pa(t_stack *a, t_stack *b, int print);
void		pb(t_stack *a, t_stack *b, int print);
//  swap
void		sa(t_stack *a, int print);
void		sb(t_stack *b, int print);
void		ss(t_stack *a, t_stack *b, int print);
//  rotate
void		ra(t_stack *a, int print);
void		rb(t_stack *b, int print);
void		rr(t_stack *a, t_stack *b, int print);
//  reverse rotate
void		rra(t_stack *a, int print);
void		rrb(t_stack *b, int print);
void		rrr(t_stack *a, t_stack *b, int print);

// UTILS
void		free_list(char **list);
int			*free_all(int *stack, char **list, int is_single);
char		*trim(char *line);

// OPERATIONS MANAGEMENT
char		**get_op_list(void);
int			add_op(char *op, t_list **list);
int			get_ops(t_list **input);
void		do_op(char *op, t_stack *a, t_stack *b);
void		do_ops(t_list **ops, t_stack *a, t_stack *b);

// INPUT CHECKING
char		**single_str_input(char **av, int *size, int *start);
int			*fill_stack(t_stack *a, char **list, int is_single);

// SORTING
int			is_sorted(t_stack *a, t_stack *b);
void		verify_sort(t_stack *a);

#endif