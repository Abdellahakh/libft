/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhssay <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 14:18:34 by aakhssay          #+#    #+#             */
/*   Updated: 2026/10/24 14:07:05 by aakhssay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*move;

	if (!lst || !del)
		return ;
	while ((*lst) != NULL)
	{
		move = (*lst)->next;
		del((*lst)->content);
		free((*lst));
		(*lst) = move;
	}
}
