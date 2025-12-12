#include "push_swap.h"

void	assign_index(t_stack *stack)
{
	t_stack	*current;
	t_stack	*compare;
	int		index;

	current = stack;
	while (current)
	{
		index = 0;
		compare = stack;
		while (compare)
		{
			if (current->value > compare->value)
				index++;
			compare = compare->next;
		}
		current->index = index;
		current = current->next;
	}
}

static int	get_chunk_size(int size)
{
	if (size <= 100)
		return (15);
	return (45);
}

void	push_chunks_to_b(t_stack **stack_a, t_stack **stack_b)
{
	int	chunk;
	int	i;

	i = 0;
	chunk = get_chunk_size(stack_size(*stack_a));
	while (*stack_a)
	{
		if ((*stack_a)->index <= i)
		{
			pb(stack_a, stack_b);
			rb(stack_b);
			i++;
		}
		else if ((*stack_a)->index <= i + chunk)
		{
			pb(stack_a, stack_b);
			i++;
		}
		else
			ra(stack_a);
	}
}

void	sort_three(t_stack **stack_a)
{
	t_stack	*highest;

	if (is_sorted(*stack_a))
		return ;
	highest = get_max(*stack_a);
	if (*stack_a == highest)
		ra(stack_a);
	else if ((*stack_a)->next == highest)
		rra(stack_a);
	if ((*stack_a)->value > (*stack_a)->next->value)
		sa(stack_a);
}

static void	set_costs(t_stack **sa, t_stack **sb, int *ca, int *cb)
{
	if (*ca > stack_size(*sa) / 2)
		*ca = (stack_size(*sa) - *ca) * -1;
	if (*cb > stack_size(*sb) / 2)
		*cb = (stack_size(*sb) - *cb) * -1;
}

void	turk_algorithm(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*cheapest;
	t_stack	*target;
	int		cost_a;
	int		cost_b;

	while (*stack_b)
	{
		cheapest = find_cheapest(*stack_a, *stack_b);
		target = find_target_in_a(*stack_a, cheapest);
		cost_a = get_position(*stack_a, target);
		cost_b = get_position(*stack_b, cheapest);
		set_costs(stack_a, stack_b, &cost_a, &cost_b);
		rotate_both(stack_a, stack_b, &cost_a, &cost_b);
		reverse_rotate_both(stack_a, stack_b, &cost_a, &cost_b);
		rotate_a(stack_a, &cost_a);
		rotate_b(stack_b, &cost_b);
		pa(stack_a, stack_b);
	}
}
