/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putbnr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariaalm <mariaalm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 08:55:03 by mariaalm          #+#    #+#             */
/*   Updated: 2025/09/05 10:27:10 by mariaalm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	duplicate_or_invalid(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || base[i] == '%'
			|| base[i] == '/' || base[i] == '*' || base[i] == '='
			|| base[i] == ',' || base[i] == '.'
			|| base[i] < 33 || base[i] > 126)
			return (1);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		size;
	long	nr;

	nr = nbr;
	size = 0;
	while (base[size] != '\0')
		size++;
	if (size <= 1 || duplicate_or_invalid(base) == 1)
		return ;
	if (nr < 0)
	{
		ft_putchar('-');
		nr = -nr;
	}
	if (nr >= size)
		ft_putnbr_base(nr / size, base);
	ft_putchar(base[nr % size]);
}
/*
int main(void)
{
    ft_putnbr_base(10, "01");

    return 0;
}
*/