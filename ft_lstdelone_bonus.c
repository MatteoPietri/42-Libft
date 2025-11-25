/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 14:12:50 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/11 10:54:52 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	(*del)(lst->content);
	free(lst);
}
/*#include <stdio.h>
void    del(void *content)
{
	free(content);
}
int main()
{
	t_list *node = ft_lstnew(malloc(10));
	if (!node)
		return (1);
	ft_lstdelone(node, del);
	return (0);
}*/