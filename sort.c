#include "push_swap.h"

void	final_rotation(t_stack **stack_a)
{
	t_stack	*min;
	int		pos;

	min = get_min(*stack_a);
	pos = get_position(*stack_a, min);
	if (pos <= stack_size(*stack_a) / 2)
	{
		while (*stack_a != min)
			ra(stack_a);
	}
	else
	{
		while (*stack_a != min)
			rra(stack_a);
	}
}

static void	push_min_to_b(t_stack **sa, t_stack **sb)
{
	t_stack	*min;
	int		pos;

	min = get_min(*sa);
	pos = get_position(*sa, min);
	if (pos <= stack_size(*sa) / 2)
	{
		while (*sa != min)
			ra(sa);
	}
	else
	{
		while (*sa != min)
			rra(sa);
	}
	pb(sa, sb);
}

static void	sort_five(t_stack **sa, t_stack **sb)
{
	assign_index(*sa);
	push_min_to_b(sa, sb);
	push_min_to_b(sa, sb);
	sort_three(sa);
	pa(sa, sb);
	pa(sa, sb);
}

void	sort_stack(t_stack **stack_a, t_stack **stack_b)
{
	int	size;

	size = stack_size(*stack_a);
	if (size == 2 && (*stack_a)->value > (*stack_a)->next->value)
		sa(stack_a);
	else if (size == 3)
		sort_three(stack_a);
	else if (size <= 5)
		sort_five(stack_a, stack_b);
	else
	{
		assign_index(*stack_a);
		push_chunks_to_b(stack_a, stack_b);
		turk_algorithm(stack_a, stack_b);
		final_rotation(stack_a);
	}
}
