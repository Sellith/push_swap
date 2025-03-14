/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 18:04:54 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/14 17:24:36 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_ifs(char *sent)
{
	int	nmb;

	nmb = ft_strlen(sent);
	if ((nmb > 10 && sent[0] != '-' && sent[0] != '+')
		|| (nmb > 11 && (sent[0] == '-' || sent[0] == '+')))
		return (1);
	else if (nmb >= 10 && sent[0] != '+'
		&& (ft_strncmp(sent, "2147483647", nmb) > 0))
		return (1);
	else if (nmb >= 11 && sent[0] == '+'
		&& (ft_strncmp(sent + 1, "2147483647", nmb) > 0))
		return (1);
	else if (nmb >= 11 && sent[0] == '-'
		&& (ft_strncmp(sent + 1, "2147483648", nmb) > 0))
		return (1);
	return (0);
}

int	ft_checkmaxmin(char **sent)
{
	int		i;
	char	*buffer;

	i = 0;
	while (sent[i] != NULL)
	{
		if (sent[i][0] == '-' && sent[i][1] == '\0')
			return (1);
		buffer = ft_skipzero(sent[i]);
		if (ft_ifs(buffer) == 1)
			return (free(buffer), 1);
		free(buffer);
		i++;
	}
	return (0);
}

int	ft_intnodouble(int *sent, int args)
{
	long	temp;
	int		i;
	int		j;

	j = 0;
	while (args > j)
	{
		temp = sent[j];
		i = 0;
		while (args > i)
		{
			if (i == j)
				i++;
			if (i >= args)
				break ;
			if (temp == sent[i])
				return (1);
			i++;
		}
		j++;
	}
	return (0);
}

int	ft_parsing(char **sent, int args)
{
	int	i;
	int	j;
	int	*buffer;

	j = 0;
	while (sent[j] != NULL)
	{
		i = 0;
		if (sent[j][0] == '-' || sent[j][0] == '+')
			i++;
		while (sent[j][i] != '\0')
		{
			if (ft_isnum(sent[j][i]) == 1)
				return (-1);
			i++;
		}
		j++;
	}
	if (ft_checkmaxmin(sent) == 1)
		return (-1);
	buffer = ft_datoia(sent, args);
	if (ft_intnodouble(buffer, args) == 1)
		return (free (buffer), -1);
	free (buffer);
	return (0);
}

char	**ft_checker(int args, char **sent)
{
	char	**buffer;
	int		parse_res;

	if (args <= 1)
		return (NULL);
	if (args == 2)
	{
		buffer = ft_split(sent[0], ' ');
		if (buffer != NULL)
			args = ft_arraycount(buffer);
	}
	else
	{
		buffer = ft_arraydup(sent, args--);
		if (buffer != NULL)
			buffer[args + 1] = NULL;
	}
	if (buffer == NULL)
		return (ft_printf("%e%e%e%e", RED, "Error", CRESET, "\n"), NULL);
	parse_res = ft_parsing(buffer, args);
	if (parse_res == -1)
		return (exit_darray(buffer, "Error", RED), NULL);
	return (buffer);
}
