#include "push_swap.h"

void	ft_swap(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next; 
	second->next = first;
	*stack = second;
}

void	ft_swap_ss(t_node **stack_a, t_node **stack_b)
{
	ft_swap(stack_a);
	ft_swap(stack_b);
}

void	ft_push(t_node	**stack1, t_node **stack2)
{
	t_node	*first1;

	if (!stack1 || !*stack1)
		return ;
	first1 = *stack1;
	*stack1 = (*stack1)->next;
	first1->next = *stack2;
	*stack2 = first1; 
}

void	ft_rotate(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = first;
	while (last->next)
		last = last->next;
	*stack = first->next;
	first->next = NULL;
	last->next = first;
}

void	ft_rotate_rr(t_node **stack1, t_node ** stack2)
{
	ft_rotate(stack1);
	ft_rotate(stack2);
}

void	ft_reverse_rotate(t_node **stack)
{
	t_node	*last;
	t_node	*prevlast;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	prevlast = NULL;
	while (last->next)
	{
		prevlast = last;
		last = last->next;
	}
	prevlast->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	ft_reverse_rotate_rrr(t_node **stack1, t_node **stack2)
{
	ft_reverse_rotate(stack1);
	ft_reverse_rotate(stack2);
}