/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhssay <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 13:02:38 by aakhssay          #+#    #+#             */
/*   Updated: 2026/10/25 12:48:59 by aakhssay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	count_word(const char *str, char c)
{
	int	i;
	int	word;
	int	len;

	i = 0;
	len = 0;
	word = 0;
	while (str[i])
	{
		if (word == 0 && str[i] != c)
		{
			len++;
			word = 1;
		}
		else if (word == 1 && str[i] == c)
		{
			word = 0;
		}
		i++;
	}
	return (len);
}

static char	*ft_split_word(const char *str, char c)
{
	int		i;
	char	*new_str;

	i = 0;
	while (str[i] && str[i] != c)
	{
		i++;
	}
	new_str = malloc(i + 1);
	if (!new_str)
	{
		return (NULL);
	}
	i = 0;
	while (str[i] && str[i] != c)
	{
		new_str[i] = str[i];
		i++;
	}
	new_str[i] = '\0';
	return (new_str);
}

static void	free_word(char **str, int ind)
{
	int	i;

	i = 0;
	while (i < ind)
	{
		free(str[i]);
		i++;
	}
	free(str);
}

static int	fill_words(char **ptr, const char *str, char c)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (str[i])
	{
		if (str[i] != c)
		{
			ptr[j] = ft_split_word(&str[i], c);
			if (!ptr[j])
			{
				free_word(ptr, j);
				return (0);
			}
			while (str[i] && str[i] != c)
				i++;
			j++;
		}
		else
			i++;
	}
	ptr[j] = NULL;
	return (1);
}

char	**ft_split(const char *str, char c)
{
	char	**ptr;
	size_t	word;

	if (!str)
		return (NULL);
	word = count_word(str, c);
	ptr = malloc((word + 1) * sizeof(char *));
	if (!ptr)
		return (NULL);
	if (!fill_words(ptr, str, c))
	{
		return (NULL);
	}
	return (ptr);
}
