/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexage.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 15:00:23 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/07 14:41:30 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_indexage(t_struct *data)
{
	t_stack	*min;
	t_stack	*current;
	int		index;

	index = 1;
	while (index <= data->size)
	{
		min = NULL;
		current = data->stack_a;
		while (current != NULL)
		{
			if ((min == NULL && current->indexcheck != 1)
				|| (min && min->value > current->value
					&& current->indexcheck != 1))
				min = current;
			current = current->next;
		}
		min->value = index;
		min->indexcheck = 1;
		index++;
	}
}
