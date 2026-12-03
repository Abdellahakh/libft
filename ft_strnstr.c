/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhssay <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 17:36:55 by aakhssay          #+#    #+#             */
/*   Updated: 2026/10/22 18:37:47 by aakhssay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *big, const char *find, size_t l)
{
	size_t	i;
	size_t	j;

	if (find[0] == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] && i < l)
	{
		j = 0;
		while (big[i + j] == find[j] && find[j] && big[i + j] && (i + j) < l)
		{
			j++;
		}
		if (find[j] == '\0')
		{
			return ((char *)&big[i]);
		}
		i++;
	}
	return (NULL);
}
