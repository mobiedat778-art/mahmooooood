/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:37:31 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/07 17:46:05 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple_sort(t_stack *Astack, t_stack *Bstack)
{
	t_node	*ptr;
	int		length;
	int		bsize;

	if (!Astack->first)
		return ;
	ptr = Astack->first;
	length = 1;
	while (ptr->next != Astack->first)
	{
		length++;
		ptr = ptr->next;
	}
	bsize = length;
	while (length > 0)
	{
		push_min(Astack, Bstack);
		length--;
	}
	while (bsize > 0)
	{
		pa(Bstack, Astack);
		bsize--;
	}
}
