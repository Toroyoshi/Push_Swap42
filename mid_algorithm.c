#include "push_swap.h"

// static int get_rank(t_node *a, t_node *b, int number)
// {
//     int rank;

//     rank = 0;
//     while (a)
//     {
//         if (a->number < number)
//             rank++;
//         a = a->next;
//     }
//     while (b)
//     {
//         if (b->number < number)
//             rank++;
//         b = b->next;
//     }
//     return (rank);
// }

static void push_chunks(t_node **a, t_node **b, t_bench *stats)
{
    int size;
    int crange;
    int pushed;
    int bsize;

    size = size_list(*a);
    crange = ft_sqrt(size);
    if (crange < 1)
        crange = 1;
    pushed = 0;
    bsize = 0;
    while (*a)
    {
        if ((*a)->index <= pushed)
        {
            exec_op(PB, a, b, stats);
            pushed++;
            bsize++;
            if (bsize > 1)
                exec_op(RB, a, b, stats);
        }
        else if ((*a)->index <= pushed + crange)
        {
            exec_op(PB, a, b, stats);
            pushed++;
            bsize++;
        }
        else
            exec_op(RA, a, b, stats);
    }
}

static void return_from_b(t_node **a, t_node **b, t_bench *stats)
{
    t_node  *current;
    int     max;
    int     pos;
    int     i;
    int     size;
    int     rotations;

    while (*b)
    {
        current = *b;
        max = current->number;
        pos = 0;
        i = 0;
        while (current)
        {
            if (current->number > max)
            {
                max = current->number;
                pos = i;
            }
            current = current->next;
            i++;
        }
        size = size_list(*b);
        if (pos <= size / 2)
        {
            while (pos > 0)
            {
                exec_op(RB, a, b, stats);
                pos--;
            }
        }
        else
        {
            rotations = size - pos;
            while (rotations > 0)
            {
                exec_op(RRB, a, b, stats);
                rotations--;
            }
        }
        exec_op(PA, a, b, stats);
    }
}

void chunk_sort(t_node **a, t_node **b, t_bench *stats)
{
    if (!a || !*a || !b || !stats)
        return ;
    if (size_list(*a) < 2 || is_sorted(*a))
	{
        return ;
	}
	if ((size_list(*a)) <= 5)
	{
		sort_small_stcack(a, b, stats, size_list(*a));
		return ;
	}
    set_index(*a);
    push_chunks(a, b, stats);
    return_from_b(a, b, stats);
}