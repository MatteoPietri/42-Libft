/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 14:02:39 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/04 15:53:15 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new_node)
{
	new_node->next = *lst;
	*lst = new_node;
}
/*#include <stdio.h>
int main() {
	t_list *head = NULL;
	t_list *new_node1 = ft_lstnew("First");
	t_list *new_node2 = ft_lstnew("Second");

	ft_lstadd_front(&head, new_node1);
	ft_lstadd_front(&head, new_node2);

	t_list *current = head;
	while (current != NULL) {
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	return 0;
}*/