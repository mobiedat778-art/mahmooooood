/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:54:59 by mobaidat          #+#    #+#             */
/*   Updated: 2026/11/30 13:38:33 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *stack)
{
	t_node	*ptr;
	t_node	*greatest;

	greatest = stack->first;
	ptr = greatest->next;
	while (ptr != stack->first)
	{
		if (greatest->data < ptr->data)
			greatest = ptr;
		ptr = ptr->next;
	}
	if (greatest == stack->first)
		ra(stack);
	else if (greatest == stack->first->next)
		rra(stack);
	if (stack->first->data > stack->first->next->data)
		sa(stack);
}

static void	rotate_to_min(t_stack *Astack, t_node *smallest, int min_index,
		int size)
{
	if (min_index > size / 2)
		while (smallest != Astack->first)
			rra(Astack);
	else
		while (smallest != Astack->first)
			ra(Astack);
}

void	push_min(t_stack *Astack, t_stack *Bstack)
{
	t_node	*ptr;
	t_node	*smallest;
	int		index;
	int		min_index;
	int		size;

	min_index = 0;
	index = 1;
	smallest = Astack->first;
	ptr = smallest->next;
	while (ptr != Astack->first)
	{
		if (smallest->data > ptr->data)
		{
			smallest = ptr;
			min_index = index;
		}
		ptr = ptr->next;
		index++;
	}
	size = index;
	rotate_to_min(Astack, smallest, min_index, size);
	pb(Astack, Bstack);
}

void	sort_five(t_stack *Astack, t_stack *Bstack)
{
	push_min(Astack, Bstack);
	push_min(Astack, Bstack);
	sort_three(Astack);
	pa(Bstack, Astack);
	pa(Bstack, Astack);
}
