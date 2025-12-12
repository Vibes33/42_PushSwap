#include "push_swap.h"

void	rotate_both(t_stack **sa, t_stack **sb, int *cost_a, int *cost_b)
{
	while (*cost_a > 0 && *cost_b > 0)
	{
		rr(sa, sb);
		(*cost_a)--;
		(*cost_b)--;
	}
}

void	reverse_rotate_both(t_stack **sa, t_stack **sb, int *ca, int *cb)
{
	while (*ca < 0 && *cb < 0)
	{
		rrr(sa, sb);
		(*ca)++;
		(*cb)++;
	}
}

void	rotate_a(t_stack **stack_a, int *cost)
{
	while (*cost > 0)
	{
		ra(stack_a);
		(*cost)--;
	}
	while (*cost < 0)
	{
		rra(stack_a);
		(*cost)++;
	}
}

void	rotate_b(t_stack **stack_b, int *cost)
{
	while (*cost > 0)
	{
		rb(stack_b);
		(*cost)--;
	}
	while (*cost < 0)
	{
		rrb(stack_b);
		(*cost)++;
	}
}
