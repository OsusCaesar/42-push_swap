/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 16:32:55 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/13 11:07:15 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_list(char **list)
{
	int	i;

	i = 0;
	while (list[i])
		free(list[i++]);
	free(list);
}

int	*free_all(int *stack, char **list, int is_single)
{
	if (list && is_single)
		free_list(list);
	if (stack)
		free(stack);
	return (NULL);
}

char	**single_str_input(char **av, int *size, int *start)
{
	if (!av[1][0])
		return (NULL);
	av = ft_split(av[1], ' ');
	*start = 0;
	*size = 0;
	while (av[*size])
		*size += 1;
	return (av);
}

int	*fill_stack(t_stack *a, char **list, int is_single)
{
	int	start;
	int	i;
	int	elmnt;
	int	*stack;

	start = 1;
	if (is_single)
		list = single_str_input(list, &a->size, &start);
	stack = malloc(sizeof(int) * (a->size));
	if (!stack || !list)
		return (free_all(stack, list, is_single));
	i = 0;
	while (i < a->size)
	{
		elmnt = ft_atoi(list[start + i]);
		if (not_an_int(list[start + i]) || in_stack(elmnt, stack, i))
			return (free_all(stack, list, is_single));
		stack[i++] = elmnt;
	}
	if (is_single)
		free_list(list);
	return (stack);
}

int	main(int ac, char **av)
{
	t_stack	a;
	int		is_single;

	if (ac < 2)
		return (EXIT_SUCCESS);
	a.size = ac - 1;
	is_single = 0;
	if (a.size == 1)
		is_single = 1;
	a.values = fill_stack(&a, av, is_single);
	if (!a.values)
	{
		ft_putendl_fd("Error", 2);
		return (EXIT_FAILURE);
	}
	refresh_minmax(&a);
	if (!sorting(a))
	{
		ft_putendl_fd("Error", 2);
		return (EXIT_FAILURE);
	}
	free(a.values);
	return (EXIT_SUCCESS);
}
