/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariaalm <mariaalm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 11:53:43 by mariaalm          #+#    #+#             */
/*   Updated: 2025/09/01 12:24:16 by mariaalm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	is_sorted;

	is_sorted = 0;
	if (size <= 1)
		return ;
	while (is_sorted == 0)
	{
		is_sorted = 1;
		i = 0;
		while (i < size)
		{
			if ((i + 1 < size) && (tab[i] > tab[i + 1]))
			{
				swap (&tab[i], &tab[i + 1]);
				is_sorted = 0;
			}
			i++;
		}
		size--;
	}
}
/*
void print_array(int *tab, int size) 
{
    int i = 0;
    while (i < size) 
	{
        printf("%d ", tab[i]);
        i++;
    }
    printf("\n");
}

int main(void) 
{
    int array[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(array) / sizeof(array[0]);

    printf("before:\n");
    print_array(array, size);
    ft_sort_int_tab(array, size);
    printf("after:\n");
    print_array(array, size);
    return 0;
}
*/