/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariaalm <mariaalm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 09:25:31 by mariaalm          #+#    #+#             */
/*   Updated: 2025/08/28 09:25:32 by mariaalm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include <unistd.h>

int		ft_atoi(const char *str);
void	ft_putchar(char c);

int	ft_atoi(const char *str)
{
	int		i;
	int		signal;
	long	number;

	i = 0;
	signal = 1;
	number = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			signal *= -1;
		i++;
	}
	while ((str[i] >= '0' && str[i] <= '9') && str[i] != '\0')
	{
		number *= 10;
		number += str[i] - '0';
		i++;
	}
	number *= signal;
	if (number > INT_MAX || number < INT_MIN)
		return (0);
	return (number);
}

/*
If bigger 1 left exists
If there is more than 2 then fill the  middle
If there is 2 or more write the right
Prints the X, rows.
*/
void	ft_print_row(int x, char left, char mid, char right)
{
	int	i;

	i = 0;
	if (x >= 1)
	{
		ft_putchar(left);
	}
	while (i < (x - 2))
	{
		ft_putchar(mid);
		i++;
	}
	if (x >= 2)
	{
		ft_putchar(right);
	}
	ft_putchar('\n');
}

/*
Checks if there is at least 1 row of each
Prints the first row
Prints the columns in the middle if there is more than 2
Prints the last collumn
Prints the Y, columns
*/
void	rush(int x, int y)
{
	int	i;

	if ((x < 1) || (y < 1))
	{
		write(1, "Check the parameters, bigger than 0 and INT range!\n", 51);
		return ;
	}
	i = 0;
	ft_print_row(x, 'A', 'B', 'C');
	while (i < (y - 2))
	{
		ft_print_row(x, 'B', ' ', 'B');
		i++;
	}
	if (y >= 2)
		ft_print_row(x, 'A', 'B', 'C');
}
