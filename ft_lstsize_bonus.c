/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 14:05:11 by matteo            #+#    #+#             */
/*   Updated: 2025/11/04 15:57:25 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}
/*#include <stdio.h>
int main(void)
{
	t_list *node1 = ft_lstnew((void *)1);
	t_list *node2 = ft_lstnew((void *)2);
	t_list *node3 = ft_lstnew((void *)3);

	node1->next = node2;
	node2->next = node3;

	int size = ft_lstsize(node1);
	printf("%d\n", size);

	free(node1);
	free(node2);
	free(node3);

	return 0;
}*/