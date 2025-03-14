/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 14:48:39 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/07 14:01:06 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	issorted(t_stack *data)
{
	t_stack	*tmp;
	t_stack	*current;

	current = data;
	while (current != NULL)
	{
		tmp = current;
		while (tmp != NULL)
		{
			if (tmp->value < current->value)
				return (0);
			tmp = tmp->next;
		}
		current = current->next;
	}
	return (1);
}

int	isrevertsorted(t_stack *data)
{
	t_stack	*tmp;
	t_stack	*current;

	current = data;
	while (current != NULL)
	{
		tmp = current;
		while (tmp != NULL)
		{
			if (tmp->value > current->value)
				return (0);
			tmp = tmp->next;
		}
		current = current->next;
	}
	return (1);
}

int	minone(t_stack *data)
{
	t_stack	*current;

	current = data;
	if (current == NULL || current->next == NULL)
		return (0);
	while (current != NULL && current->next != NULL)
	{
		if (current->next->value != current->value - 1)
			return (0);
		current = current->next;
	}
	return (1);
}

int	bitsize(int size)
{
	int	bit_size;

	bit_size = 0;
	while (size >= 1)
	{
		size /= 2;
		bit_size++;
	}
	return (bit_size);
}

int	search_min(t_struct *data, int i)
{
	int		res;
	int		half_size;
	t_stack	*current;

	half_size = data->size / 2;
	current = data->stack_a;
	res = 0;
	while (current->value != i)
	{
		res++;
		current = current->next;
	}
	if (res > half_size)
		return (0);
	else
		return (1);
}
