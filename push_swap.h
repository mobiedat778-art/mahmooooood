/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 09:12:29 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/16 22:10:24 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				data;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	t_node			*first;
	t_node			*last;
	int				*count_op;
}					t_stack;
typedef enum e_operations
{
	SA,
	SB,
	SS,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	PA,
	PB,
}					t_operations;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE,
}					t_strategy;
// benchhhhmarkkkkkk
void				bench_mark(double disorder, t_strategy strategy,
						int *count_op);
// utilllllllllllllll
void				ft_putnbr_fd(int n, int fd);
size_t				ft_strlen(const char *str);
void				ft_bzero(void *arr, size_t size);
// operationsssssss
void				sa(t_stack *stack_a);
void				sb(t_stack *stack_b);
void				ss(t_stack *stack_a, t_stack *stack_b);
void				ra(t_stack *stack_a);
void				rb(t_stack *stack_b);
void				rr(t_stack *stack_a, t_stack *stack_b);
void				rra(t_stack *stack_a);
void				rrb(t_stack *stack_b);
void				rrr(t_stack *stack_a, t_stack *stack_b);
void				pa(t_stack *b_src, t_stack *a_dst);
void				pb(t_stack *a_src, t_stack *b_dst);
// stackkkkkkkkkkkk
void				init_stack(t_stack *stack);
t_node				*create_node(int data);
void				add_node(t_stack *stack, t_node *node);
void				free_stack(t_stack *stack);
// sortingggggggggg
void				sort_three(t_stack *stack);
void				push_min(t_stack *Astack, t_stack *Bstack);
void				sort_five(t_stack *Astack, t_stack *Bstack);
void				simple_sort(t_stack *Astack, t_stack *Bstack);
int					stack_size(t_stack *stack);
void				assign_ranks(t_stack *stack);
int					find_closest(t_stack *Astack, int start, int end);
void				push_closest(t_stack *Astack, t_stack *Bstack, int index);
void				organize_stack_b(t_stack *Bstack, int start, int end);
void				push_max(t_stack *Bstack, t_stack *Astack);
void				medium_sort(t_stack *Astack, t_stack *Bstack);
// disorderrrrr and adaptiveeeee
double				compute_disorder(t_stack *Astack);
void				adaptive_sort(t_stack *Astack, t_stack *Bstack,
						double disorder);
#endif
