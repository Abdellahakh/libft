/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhssay <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 12:50:15 by aakhssay          #+#    #+#             */
/*   Updated: 2026/10/25 12:13:56 by aakhssay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count_number(long n)
{
	int	count;

	count = 0;
	if (n <= 0)
	{
		count++;
		n *= -1;
	}
	while (n != 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

static void	fill_number(char *str, long num, size_t count)
{
	str[count--] = '\0';
	if (num == 0)
	{
		str[0] = '0';
		return ;
	}
	while (num != 0)
	{
		str[count--] = num % 10 + '0';
		num /= 10;
	}
}

char	*ft_itoa(int n)
{
	long	num;
	char	*new_str;
	size_t	count;

	count = count_number(n);
	num = n;
	new_str = malloc(count + 1);
	if (!new_str)
		return (NULL);
	if (n < 0)
	{
		new_str[0] = '-';
		num *= -1;
	}
	fill_number(new_str, num, count);
	return (new_str);
}
