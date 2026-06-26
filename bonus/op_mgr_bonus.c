/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_mgr_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 15:38:26 by jferrand          #+#    #+#             */
/*   Updated: 2025/08/13 16:35:55 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

char	**get_op_list(void)
{
	char	**op_list;

	op_list = malloc(sizeof(char *) * 11);
	op_list[0] = "pa";
	op_list[1] = "pb";
	op_list[2] = "sa";
	op_list[3] = "sb";
	op_list[4] = "ss";
	op_list[5] = "ra";
	op_list[6] = "rb";
	op_list[7] = "rr";
	op_list[8] = "rra";
	op_list[9] = "rrb";
	op_list[10] = "rrr";
	return (op_list);
}

int	add_op(char *op, t_list **list)
{
	int		i;
	size_t	len;
	char	**op_list;

	op_list = get_op_list();
	len = ft_strlen(op);
	if (len < 2 || len > 3)
	{
		free(op_list);
		return (1);
	}
	i = 0;
	while (i < 11)
	{
		if (len == ft_strlen(op_list[i]) && !ft_strncmp(op, op_list[i], len))
		{
			free(op_list);
			ft_lstadd_back(list, ft_lstnew(op));
			return (0);
		}
		i++;
	}
	free(op_list);
	return (1);
}

int	get_ops(t_list **input)
{
	char	*line;
	char	*trimmed;

	line = get_next_line(STDIN_FILENO);
	trimmed = trim(line);
	while (trimmed)
	{
		if (add_op(trimmed, input))
		{
			free(trimmed);
			return (1);
		}
		line = get_next_line(STDIN_FILENO);
		trimmed = trim(line);
	}
	return (0);
}

void	do_op(char *op, t_stack *a, t_stack *b)
{
	if (!ft_strncmp(op, "pa", 2))
		return (pa(a, b, 0));
	if (!ft_strncmp(op, "pb", 2))
		return (pb(a, b, 0));
	if (!ft_strncmp(op, "sa", 2))
		return (sa(a, 0));
	if (!ft_strncmp(op, "sb", 2))
		return (sb(b, 0));
	if (!ft_strncmp(op, "ss", 2))
		return (ss(a, b, 0));
	if (!ft_strncmp(op, "ra", 2))
		return (ra(a, 0));
	if (!ft_strncmp(op, "rb", 2))
		return (rb(b, 0));
	if (!ft_strncmp(op, "rra", 3))
		return (rra(a, 0));
	if (!ft_strncmp(op, "rrb", 3))
		return (rrb(b, 0));
	if (!ft_strncmp(op, "rrr", 3))
		return (rrr(a, b, 0));
	if (!ft_strncmp(op, "rr", 2))
		return (rr(a, b, 0));
}

void	do_ops(t_list **ops, t_stack *a, t_stack *b)
{
	t_list	*elmnt;

	elmnt = *ops;
	while (elmnt)
	{
		do_op((char *)elmnt->content, a, b);
		elmnt = elmnt->next;
	}
}
