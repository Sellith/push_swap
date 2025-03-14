/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   to_stack.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 00:00:17 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/06 00:08:10 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stk_size(t_stack *data)
{
	int		res;
	t_stack	*current;

	res = 0;
	current = data;
	while (current != NULL)
	{
		res++;
		current = current->next;
	}
	return (res);
}

t_stack	*stk_last(t_stack **lst)
{
	t_stack	*prevlst;

	while (*lst != NULL)
	{
		if (!(*lst)->next)
			break ;
		prevlst = *lst;
		*lst = (*lst)->next;
	}
	return (prevlst);
}

t_stack	*stk_newint(int content)
{
	t_stack	*dst;

	dst = ft_calloc(1, sizeof(t_stack));
	if (dst == NULL)
		return (NULL);
	dst->value = content;
	dst->indexcheck = 0;
	dst->next = NULL;
	return (dst);
}

void	stk_addback(t_stack *lst, t_stack *new)
{
	t_stack	*head;

	head = lst;
	stk_last(&head);
	head->next = new;
}

t_stack	*char_to_int_stack(char **sent, t_struct *data)
{
	t_stack	*stack;
	t_stack	*head;
	int		i;
	int		buffer;

	stack = stk_newint(ft_atoi(sent[0]));
	head = stack;
	i = 1;
	while (sent[i] != NULL)
	{
		buffer = ft_atoi(sent[i]);
		stk_addback(stack, stk_newint(buffer));
		stack = stack->next;
		i++;
	}
	data->size = i;
	stack = head;
	return (stack);
}
