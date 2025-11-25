/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 14:19:06 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/11 11:02:07 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*node;

	if (!lst)
		return ;
	while (*lst)
	{
		node = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = node;
	}
}
/*#include <stdio.h>
void    del(void *content)
{
    free(content);
}
int main()
{
    t_list  *head = NULL;
    t_list  *node1 = ft_lstnew(malloc(10));
    t_list  *node2 = ft_lstnew(malloc(20));
    t_list  *node3 = ft_lstnew(malloc(30));

    ft_lstadd_back(&head, node1);
    ft_lstadd_back(&head, node2);
    ft_lstadd_back(&head, node3);

    ft_lstclear(&head, del);

    if (head == NULL)
        printf("List cleared\n");
    else
        printf("List not cleared\n");

    return (0);
}*/