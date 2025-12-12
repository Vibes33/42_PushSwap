#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

/*
** t_stack - Stack node structure
** @value : Integer value stored
** @index : Sorted position index
** @next  : Pointer to next node
*/
typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

/*
** Parsing - Input validation and stack creation
*/
t_stack		*parse_args(int argc, char **argv);
long long	ft_atol(const char *str);
int			verif_int(char *str);
int			iss_space(char c);
int			empty_space(char *str);
int			ft_doublon(int size, int *tab);

/*
** Split - String tokenization
*/
char		**ft_split(char const *s, char c);
void		free_split(char **split);
int			ft_tablen(char **tab);

/*
** Stack - List manipulation
*/
t_stack		*stack_new(int value);
void		stack_add_back(t_stack **stack, t_stack *new);
int			stack_size(t_stack *stack);
void		free_stack(t_stack **stack);
t_stack		*get_min(t_stack *stack);
t_stack		*get_max(t_stack *stack);
int			get_position(t_stack *stack, t_stack *node);
t_stack		*get_node_at_position(t_stack *stack, int pos);

/*
** Operations - Push swap instructions
*/
void		pa(t_stack **stack_a, t_stack **stack_b);
void		pb(t_stack **stack_a, t_stack **stack_b);
void		sa(t_stack **stack_a);
void		sb(t_stack **stack_b);
void		ss(t_stack **stack_a, t_stack **stack_b);
void		ra(t_stack **stack_a);
void		rb(t_stack **stack_b);
void		rr(t_stack **stack_a, t_stack **stack_b);
void		rra(t_stack **stack_a);
void		rrb(t_stack **stack_b);
void		rrr(t_stack **stack_a, t_stack **stack_b);

/*
** Algorithm - Sorting logic
*/
void		sort_stack(t_stack **stack_a, t_stack **stack_b);
void		assign_index(t_stack *stack);
void		push_chunks_to_b(t_stack **stack_a, t_stack **stack_b);
void		sort_three(t_stack **stack_a);
void		turk_algorithm(t_stack **stack_a, t_stack **stack_b);
void		final_rotation(t_stack **stack_a);

/*
** Cost - Turk algorithm helpers
*/
int			calculate_cost(t_stack *stack_a, t_stack *stack_b, t_stack *node_b);
t_stack		*find_target_in_a(t_stack *stack_a, t_stack *node_b);
t_stack		*find_cheapest(t_stack *stack_a, t_stack *stack_b);

/*
** Rotation - Optimized moves
*/
void		rotate_both(t_stack **sa, t_stack **sb, int *cost_a, int *cost_b);
void		reverse_rotate_both(t_stack **sa, t_stack **sb, int *ca, int *cb);
void		rotate_a(t_stack **stack_a, int *cost);
void		rotate_b(t_stack **stack_b, int *cost);

/*
** Utils - Error handling
*/
void		error_exit(void);
int			is_sorted(t_stack *stack);

#endif
