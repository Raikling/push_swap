/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   min_max.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/27 14:34:50 by aben-hzz          #+#    #+#             */
/*   Updated: 2025/03/27 14:34:58 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack_node	*min_node_in_stack(t_stack_node *stack)
{
	t_stack_node	*min_node;

	if (stack == NULL)
		return (0);
	min_node = stack;
	stack = stack->next;
	while (stack->head != true)
	{
		if (min_node->value > stack->value)
			min_node = stack;
		stack = stack->next;
	}
	return (min_node);
}

t_stack_node	*max_node_in_stack(t_stack_node *stack)
{
	t_stack_node	*max_node;

	if (stack == NULL)
		return (0);
	max_node = stack;
	stack = stack->next;
	while (stack->head != true)
	{
		if (max_node->value < stack->value)
			max_node = stack;
		stack = stack->next;
	}
	return (max_node);
}
