/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 16:43:24 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/05 19:13:37 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_stack **data)
{
	t_stack	*last;
	t_stack	*prev;

	last = *data;
	prev = stk_last(&last);
	prev->next = NULL;
	last->next = *data;
	*data = last;
}

void	rra(t_struct *data)
{
	reverse_rotate(&data->stack_a);
	ft_printf("rra\n");
}

void	rrb(t_struct *data)
{
	reverse_rotate(&data->stack_b);
	ft_printf("rrb\n");
}

void	rrr(t_struct *data)
{
	reverse_rotate(&data->stack_a);
	reverse_rotate(&data->stack_b);
	ft_printf("rrr\n");
}
