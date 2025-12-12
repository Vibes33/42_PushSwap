#include "push_swap.h"

t_stack	*find_target_in_a(t_stack *stack_a, t_stack *node_b)
{
	t_stack	*current;
	t_stack	*target;
	int		best_match;

	current = stack_a;
	target = NULL;
	best_match = INT_MAX;
	while (current)
	{
		if (current->value > node_b->value && current->value < best_match)
		{
			best_match = current->value;
			target = current;
		}
		current = current->next;
	}
	if (!target)
		target = get_min(stack_a);
	return (target);
}

int	calculate_cost(t_stack *stack_a, t_stack *stack_b, t_stack *node_b)
{
	t_stack	*target;
	int		cost_a;
	int		cost_b;
	int		size_a;
	int		size_b;

	target = find_target_in_a(stack_a, node_b);
	cost_a = get_position(stack_a, target);
	cost_b = get_position(stack_b, node_b);
	size_a = stack_size(stack_a);
	size_b = stack_size(stack_b);
	if (cost_a > size_a / 2)
		cost_a = size_a - cost_a;
	if (cost_b > size_b / 2)
		cost_b = size_b - cost_b;
	return (cost_a + cost_b);
}

t_stack	*find_cheapest(t_stack *stack_a, t_stack *stack_b)
{
	t_stack	*current;
	t_stack	*cheapest;
	int		min_cost;
	int		cost;

	current = stack_b;
	cheapest = current;
	min_cost = calculate_cost(stack_a, stack_b, current);
	while (current)
	{
		cost = calculate_cost(stack_a, stack_b, current);
		if (cost < min_cost)
		{
			min_cost = cost;
			cheapest = current;
		}
		current = current->next;
	}
	return (cheapest);
}
