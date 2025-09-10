/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariaalm <mariaalm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 14:35:39 by mariaalm          #+#    #+#             */
/*   Updated: 2025/09/01 12:17:43 by mariaalm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	temporary;
	int	start;
	int	final;

	start = 0;
	final = size - 1;
	while (start < final)
	{
		temporary = tab[start];
		tab[start] = tab[final];
		tab[final] = temporary;
		start++;
		final--;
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
	int array[] = {0, 1, 3, 4, 5};
	int size = sizeof(array) / sizeof(array[0]);
	
	printf("before:\n");
	print_array(array, size);
	ft_rev_int_tab(array, size);
	printf("after:\n");
	print_array(array, size);
}
*/
