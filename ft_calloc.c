/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhssay <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 18:09:02 by aakhssay          #+#    #+#             */
/*   Updated: 2026/10/21 18:18:24 by aakhssay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	size_total;

	if (size != 0 && nmemb > (size_t) - 1 / size)
	{
		return (NULL);
	}
	size_total = nmemb * size;
	ptr = malloc (size_total);
	if (!ptr)
	{
		return (NULL);
	}
	ft_bzero(ptr, size_total);
	return (ptr);
}
