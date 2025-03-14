/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 18:37:20 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/14 19:06:44 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	select_sort(t_struct *data)
{
	int	i;

	i = 1;
	if (data->size == 2)
		sort_two(data);
	else if (data->size == 3)
		sort_three(data, i);
	else if (data->size == 4)
		sort_four(data, i);
	else if (data->size == 5)
		sort_five(data, i);
	else
		radixsort(data);
}

int	main(int argc, char **argv)
{
	t_struct	data;
	char		**buffer;

	buffer = ft_checker(argc, argv + 1);
	if (buffer == NULL)
		return (0);
	data.stack_a = char_to_int_stack(buffer, &data);
	exit_darray(buffer, "", "");
	printlinkedlist(data.stack_a);
	ft_indexage(&data);
	printlinkedlist(data.stack_a);
	select_sort(&data);
	free_stk(data.stack_a);
	return (0);
}
