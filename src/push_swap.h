/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvan-bre <lvan-bre@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 18:17:43 by lvan-bre          #+#    #+#             */
/*   Updated: 2025/03/14 16:58:56 by lvan-bre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include "../ft_printf/ft_printf.h"

# define CRESET "\x1b[0m"
# define RED "\x1b[31m"
# define GRN "\x1b[32m"
# define YEL "\x1b[33m"

typedef struct s_stack
{
	struct s_stack	*next;
	int				value;
	int				indexcheck;
}					t_stack;

typedef struct s_struct
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		size;
}			t_struct;

char	**ft_checker(int args, char **sent);
int		ft_parsing(char **sent, int args);
int		ft_intnodouble(int *sent, int args);
void	exit_darray(char **sent, char *error_message, char *color);
int		ft_checkmaxmin(char **sent);
int		ft_ifs(char *sent);
t_stack	*char_to_int_stack(char **sent, t_struct *data);
int		ft_arraycount(char **sent);
t_stack	*stk_newint(int content);
char	*ft_skipzero(char *sent);
int		stk_size(t_stack *data);
void	stk_addback(t_stack *lst, t_stack *new);
t_stack	*stk_last(t_stack **lst);
void	ft_indexage(t_struct *data);
void	printlinkedlist(t_stack *data);
void	rotate(t_stack **data);
void	ra(t_struct *data);
void	rb(t_struct *data);
void	rr(t_struct *data);
void	reverse_rotate(t_stack **data);
void	rra(t_struct *data);
void	rrb(t_struct *data);
void	rrr(t_struct *data);
void	swap(t_stack **data);
void	sa(t_struct *data);
void	sb(t_struct *data);
void	ss(t_struct *data);
void	push(t_stack **src, t_stack **dest);
void	pa(t_struct *data);
void	pb(t_struct *data);
void	pall(t_struct *data);
int		issorted(t_stack *data);
int		isrevertsorted(t_stack *data);
int		minone(t_stack *data);
void	radixsort(t_struct *data);
int		bitsize(int size);
int		search_min(t_struct *data, int i);
void	sort_two(t_struct *data);
void	sort_three(t_struct *data, int i);
void	sort_four(t_struct *data, int i);
void	sort_five(t_struct *data, int i);
void	select_sort(t_struct *data);
void	free_stk(t_stack *data);

#endif
