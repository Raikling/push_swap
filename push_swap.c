/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/27 14:37:10 by aben-hzz          #+#    #+#             */
/*   Updated: 2025/03/27 14:38:53 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// void print_list(t_stack_node *head)
// {
//     if (!head)
//         return;

//     t_stack_node *current = head;
//     printf("A: %d ", current->value);
//     current = current->next;
//     while (current != head)
//     {
//         printf("%d ", current->value);
//         current = current->next;
//     }
//     printf("\n");
// }
// void print_list_b(t_stack_node *head)
// {
//     if (!head)
//         return;

//     t_stack_node *current = head;
//     printf("B: %d ", current->value);
//     current = current->next;
//     while (current != head)
//     {
//         printf("%d ", current->value);
//         current = current->next;
//     }
//     printf("\n");
// }

int	main(int ac, char **av)
{
	t_stack_node	*a;
	t_stack_node	*b;

	a = NULL;
	b = NULL;
	if (ac == 1)
		return (0);
	if (validate_args(ac, av) || process_args(ac, av, &a))
		return (1);
	if (stack_len(a) == 3 && !is_a_ordered(a))
		sort_three(&a);
	else
		turk(&a, &b);
	stack_free(&a);
	stack_free(&b);
	return (0);
}
