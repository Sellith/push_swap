/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/18 20:06:10 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/14 18:33:32 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ft_skipzero(char *sent)
{
	char	*buffer;
	char	*tmp;

	tmp = NULL;
	if (*sent == '+' || *sent == '-')
	{
		if (*sent == '-')
			tmp = ft_strdup("-");
		sent++;
	}
	while ((*sent == '0') && *sent != '\0')
		sent++;
	if (*sent == '\0')
		return (ft_strdup("0"));
	buffer = ft_strdup(sent);
	if (tmp)
	{
		ft_strlcat(tmp, buffer, ft_strlen(tmp) + ft_strlen(buffer) + 1);
		free(buffer);
		return (tmp);
	}
	return (buffer);
}

int	ft_arraycount(char **sent)
{
	int	i;

	i = 0;
	while (sent[i] != NULL)
		i++;
	return (i);
}

void	printlinkedlist(t_stack *data)
{
	t_stack	*current;

	current = data;
	while (current != NULL)
	{
		printf("%i\n", current->value);
		current = current->next;
	}
}

void	pall(t_struct *data)
{
	while (data->stack_b != NULL)
		pa(data);
}
