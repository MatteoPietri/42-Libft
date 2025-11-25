/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:17:05 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 23:04:13 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;

	ptr = malloc(count * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, count * size);
	return (ptr);
}
/*#include <stdio.h>
int main()
{
	int *arr;
	size_t n = 5;
	arr = (int *)ft_calloc(n, sizeof(int));
	if (arr == NULL)
	{
		printf("Memory allocation failed\n");
		return 1;
	}
	for (size_t i = 0; i < n; i++)
	{
		printf("%d ", arr[i]); // print 0 
	}
	printf("\n");
	free(arr);
	return 0;
}*/