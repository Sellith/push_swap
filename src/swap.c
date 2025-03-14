/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 17:01:42 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/05 19:13:44 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack **data)
{
	t_stack	*first;
	t_stack	*second;

	first = *data;
	second = (*data)->next;
	first->next = (*data)->next->next;
	second->next = first;
	*data = second;
}

void	sa(t_struct *data)
{
	swap(&data->stack_a);
	ft_printf("sa\n");
}

void	sb(t_struct *data)
{
	swap(&data->stack_b);
	ft_printf("sb\n");
}

void	ss(t_struct *data)
{
	swap(&data->stack_a);
	swap(&data->stack_b);
	ft_printf("ss\n");
}
