/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhssay <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 11:10:23 by aakhssay          #+#    #+#             */
/*   Updated: 2026/10/24 14:09:20 by aakhssay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	big;

	big = n;
	if (n < 0)
	{
		big *= -1;
		ft_putchar_fd('-', fd);
	}
	if (big >= 10)
	{
		ft_putnbr_fd((big / 10), fd);
	}
	ft_putchar_fd((big % 10) + '0', fd);
}
