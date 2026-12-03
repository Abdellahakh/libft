/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhssay <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 12:20:35 by aakhssay          #+#    #+#             */
/*   Updated: 2026/10/21 18:59:05 by aakhssay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_chek_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static char	*ft_chek(char const *s, char const *set)
{
	if (!s || !set)
		return (NULL);
	else
		return (ft_strdup(""));
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	i;
	char	*new_str;

	if (!s1 || !set || ft_strlen(s1) == 0)
		return (ft_chek(s1, set));
	start = 0;
	i = 0;
	end = ft_strlen(s1) - 1;
	while (s1[start] && ft_chek_set(s1[start], set) == 1)
		start++;
	while (end > start && ft_chek_set(s1[end], set) == 1)
		end--;
	new_str = malloc(end - start + 2);
	if (!new_str)
		return (NULL);
	while (start <= end)
	{
		new_str[i] = s1[start];
		start++;
		i++;
	}
	new_str[i] = '\0';
	return (new_str);
}
