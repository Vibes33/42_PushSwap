#include "push_swap.h"

int	ft_parse_2(int argc, char *argv[], int *tab)
{
	long long	nb;
	int			j;
	int			i;

	j = 0;
	i = 1;
	nb = 0;
	while (i < argc)
	{
		if (!verif_int(argv[i]))
			return (0);
		nb = ft_atol(argv[i]);
		if (nb < INT_MIN || nb > INT_MAX)
			return (0);
		tab[j++] = (int)nb;
		i++;
	}
	return (j);
}

int	verif_split(char *argv[], int **tab, int *size)
{
	char	**split;
	int		tmp_size;

	if (!empty_space(argv[1]))
		return (0);
	split = ft_split(argv[1], ' ');
	if (!split)
		return (0);
	*tab = malloc(sizeof(int) * ft_tablen(split));
	if (!*tab)
	{
		free_split(split);
		return (0);
	}
	tmp_size = ft_parse_2(ft_tablen(split) + 1, split - 1, *tab);
	free_split(split);
	if (!tmp_size)
	{
		free(*tab);
		return (0);
	}
	*size = tmp_size;
	return (1);
}

int	*ft_parse_internal(int argc, char *argv[], int *count)
{
	int	*tab;
	int	size;

	tab = NULL;
	if (argc == 2)
	{
		if (!verif_split(argv, &tab, &size))
			return (NULL);
	}
	else
	{
		tab = malloc(sizeof(int) * (argc - 1));
		if (!tab)
			return (NULL);
		size = ft_parse_2(argc, argv, tab);
	}
	if (size == 0 || ft_doublon(size, tab))
	{
		free(tab);
		return (NULL);
	}
	*count = size;
	return (tab);
}

t_stack	*parse_args(int argc, char **argv)
{
	int		*tab;
	int		count;
	int		i;
	t_stack	*stack_a;
	t_stack	*new_node;

	tab = ft_parse_internal(argc, argv, &count);
	if (!tab)
		return (NULL);
	stack_a = NULL;
	i = 0;
	while (i < count)
	{
		new_node = stack_new(tab[i]);
		if (!new_node)
		{
			free_stack(&stack_a);
			free(tab);
			return (NULL);
		}
		stack_add_back(&stack_a, new_node);
		i++;
	}
	free(tab);
	return (stack_a);
}

