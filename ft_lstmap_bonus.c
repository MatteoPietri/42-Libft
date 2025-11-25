/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 14:32:54 by matteo            #+#    #+#             */
/*   Updated: 2025/11/11 11:11:11 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		content = f(lst->content);
		new_node = ft_lstnew(content);
		if (!new_node)
		{
			del(content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
/*#include <stdio.h>

void    *duplicate_content(void *content)
{
	char *str = (char *)content;
	char *dup = malloc(ft_strlen(str) + 1);
	if (dup)
		ft_strlcpy(dup, str, ft_strlen(str) + 1);
	return (dup);
}

void    delete_content(void *content)
{
	if (content)
		free(content);
}

int main()
{
	t_list *node1 = ft_lstnew("Node 1");
	t_list *node2 = ft_lstnew("Node 2");
	t_list *node3 = ft_lstnew("Node 3");

	ft_lstadd_back(&node1, node2);
	ft_lstadd_back(&node1, node3);

	t_list *mapped_list = ft_lstmap(node1, duplicate_content, delete_content);

	while (mapped_list)
	{
		printf("%s\n", (char *)mapped_list->content);
		mapped_list = mapped_list->next;
	}
	

	free(node1);
	free(node2);
	free(node3);
	ft_lstclear(&mapped_list, delete_content);
	return 0;
}*/