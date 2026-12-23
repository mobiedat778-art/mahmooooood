/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_in_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 15:11:31 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/23 15:11:35 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	fill_in_stack(t_stack *stack_a, int *array_int, int count)
{
	int		i;
	t_node	*node;

	i = 0;
	while (i < count)
	{
		node = create_node(array_int[i]);
		if (!node)
			return ;
		add_node(stack_a, node);
		i++;
	}
}
