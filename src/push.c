/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 17:31:27 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/05 19:13:48 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack **src, t_stack **dest)
{
	t_stack	*new;

	new = *src;
	*src = (*src)->next;
	new->next = *dest;
	*dest = new;
}

void	pa(t_struct *data)
{
	push(&data->stack_b, &data->stack_a);
	ft_printf("pa\n");
}

void	pb(t_struct *data)
{
	push(&data->stack_a, &data->stack_b);
	ft_printf("pb\n");
}
