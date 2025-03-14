/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_free.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 04:19:14 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/08 12:09:16 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	exit_darray(char **sent, char *message, char *colors)
{
	int	i;

	i = 0;
	while (sent[i] != NULL)
		free (sent[i++]);
	free (sent);
	if (*message != '\0')
		ft_printf("%e%e%e%e", colors, message, CRESET, "\n");
}

void	free_stk(t_stack *data)
{
	t_stack	*tmp;

	while (data)
	{
		tmp = data->next;
		free(data);
		data = tmp;
	}
}
