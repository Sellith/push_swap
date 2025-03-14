/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 21:14:42 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/05 19:13:27 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack **data)
{
	t_stack	*first;
	t_stack	*prev;

	first = *data;
	prev = *data;
	stk_last(&prev);
	prev->next = first;
	*data = first->next;
	first->next = NULL;
}

void	ra(t_struct *data)
{
	rotate(&data->stack_a);
	ft_printf("ra\n");
}

void	rb(t_struct *data)
{
	rotate(&data->stack_b);
	ft_printf("rb\n");
}

void	rr(t_struct *data)
{
	rotate(&data->stack_a);
	rotate(&data->stack_b);
	ft_printf("rr\n");
}
