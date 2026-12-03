/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhssay <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 11:33:19 by aakhssay          #+#    #+#             */
/*   Updated: 2026/10/21 18:48:00 by aakhssay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*new_s;
	size_t	len;
	size_t	count;

	if (!s)
		return (NULL);
	len = ft_strlen(s);
	count = 0;
	new_s = malloc(len + 1);
	if (!new_s)
		return (NULL);
	while (s[count])
	{
		new_s[count] = s[count];
		count++;
	}
	new_s[count] = '\0';
	return (new_s);
}
