/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 20:18:45 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/13 16:39:16 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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

int	is_sorted(t_stack *a, t_stack *b)
{
	int	i;

	if (b->size != 0)
		return (0);
	i = 0;
	while (i < a->size - 1)
	{
		if (a->values[i] > a->values[i + 1])
			return (0);
		i++;
	}
	return (1);
}

void	verify_sort(t_stack *a)
{
	t_list	*input;
	t_stack	b;

	input = NULL;
	init_b(&b, a->size);
	if (get_ops(&input))
	{
		ft_lstclear(&input, free);
		free(b.values);
		free(a->values);
		ft_putendl_fd("Error", STDERR_FILENO);
		exit(1);
	}
	do_ops(&input, a, &b);
	ft_lstclear(&input, free);
	if (is_sorted(a, &b))
		ft_putendl_fd("OK", STDOUT_FILENO);
	else
		ft_putendl_fd("KO", STDOUT_FILENO);
	free(b.values);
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
		ft_putendl_fd("Error", STDERR_FILENO);
		return (EXIT_FAILURE);
	}
	verify_sort(&a);
	free(a.values);
	return (EXIT_SUCCESS);
}
