/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:15:57 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/07 17:46:25 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
