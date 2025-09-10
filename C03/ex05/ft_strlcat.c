/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariaalm <mariaalm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 10:44:08 by mariaalm          #+#    #+#             */
/*   Updated: 2025/09/03 10:49:14 by mariaalm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	total;

	i = 0;
	j = 0;
	total = 0;
	while (dest[i] != '\0')
		i++;
	while (src[total] != '\0')
	{
		total++;
	}
	if (size <= i)
		total += size;
	else
		total += i;
	while (src[j] != '\0' && (i + 1) < size)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (total);
}
/*
#include <stdio.h>
#include <string.h>
#define _GNU_SOURCE
#include <bsd/string.h>

int main(void)
{
	unsigned int ret1, ret2;

	char d1[50] = "Testing";
	char d2[50] = "Testing";s
	
	ret1 = ft_strlcat(d1, " if it works", 20);
	ret2 = strlcat(d2, " if it works", 20);
	printf("strlcat test\n ft_strlcat :  %u \"%s\"\n    
    strlcat :  %u \"%s\"\n\n", ret1, d1, ret2, d2);

	return 0;
}
*/