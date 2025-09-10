/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariaalm <mariaalm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 10:41:42 by mariaalm          #+#    #+#             */
/*   Updated: 2025/08/28 12:25:55 by mariaalm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb2(void)
{
	int		first;
	int		second;
	char	temporary;

	first = 0;
	while (first <= 98)
	{
		second = first + 1;
		while (second <= 99)
		{
			temporary = first / 10 + '0';
			write(1, &temporary, 1);
			temporary = first % 10 + '0';
			write(1, &temporary, 1);
			write(1, " ", 1);
			temporary = second / 10 + '0';
			write(1, &temporary, 1);
			temporary = second % 10 + '0';
			write(1, &temporary, 1);
			if (first < 98)
				write(1, ", ", 2);
			second++;
		}
		first++;
	}
}
/*
int main(void)
{
    ft_print_comb2();
    return(0);
}
*/