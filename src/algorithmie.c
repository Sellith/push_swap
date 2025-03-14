/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithmie.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 18:58:27 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/14 16:37:00 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_struct *data)
{
	if (data->stack_a->value > data->stack_a->next->value)
		sa(data);
}

void	sort_three(t_struct *data, int i)
{
	int	j;
	int	k;

	j = i + 1;
	k = j + 1;
	if (data->stack_a->value == i && issorted(data->stack_a) == 0)
	{
		sa(data);
		ra(data);
	}
	else if (data->stack_a->value == j && data->stack_a->next->value == k)
		rra(data);
	else if (data->stack_a->value == j && data->stack_a->next->value == i)
		sa(data);
	else if (data->stack_a->value == k && data->stack_a->next->value == j)
	{
		ra(data);
		sa(data);
	}
	else if (data->stack_a->value == k && issorted(data->stack_a->next) == 1)
		ra(data);
}

void	sort_four(t_struct *data, int i)
{
	if (issorted(data->stack_a) == 0 && issorted(data->stack_a->next) == 1
		&& data->stack_a->value == data->size)
	{
		ra(data);
		return ;
	}
	if (search_min(data, i) == 1)
		while (data->stack_a->value != i)
			ra(data);
	else
		while (data->stack_a->value != i)
			rra(data);
	if (issorted(data->stack_a) == 0)
	{
		pb(data);
		sort_three(data, i + 1);
		pa(data);
	}
}

void	sort_five(t_struct *data, int i)
{
	if (issorted(data->stack_a) == 0 && issorted(data->stack_a->next) == 1
		&& data->stack_a->value == data->size)
	{
		ra(data);
		return ;
	}
	if (search_min(data, i) == 1)
	{
		while (data->stack_a->value != i)
			ra(data);
	}
	else
		while (data->stack_a->value != i)
			rra(data);
	if (issorted(data->stack_a) == 0)
	{
		pb(data);
		sort_four(data, i + 1);
		pa(data);
	}
}

void	radixsort(t_struct *data)
{
	int	bit;
	int	i;
	int	size;
	int	bit_size;

	bit = 0;
	data->stack_b = NULL;
	size = data->size;
	bit_size = bitsize(size);
	while (issorted(data->stack_a) == 0 && bit < bit_size)
	{
		i = 1;
		while (i++ <= data->size)
		{
			if (((data->stack_a->value >> bit) & 1) == 0)
				pb(data);
			else
				ra(data);
		}
		bit++;
		if (bit == bit_size && issorted(data->stack_a) == 0)
			bit_size++;
		pall(data);
	}
}
