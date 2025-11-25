/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 23:03:22 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/11 11:16:03 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	if (!dst && !src)
		return (NULL);
	while (i < n)
	{
		*(unsigned char *)(dst + i) = *(unsigned char *)(src + i);
		i++;
	}
	return (dst);
}
/*#include <stdio.h>
int main(void)
{
	char    dest[] = "Hello, World!";
	char    src[] = "libft";	
	
	printf("Before memcpy: %s\n", dest);
	ft_memcpy(dest, src, 6);
	printf("After memcpy: %s\n", dest);
	return (0);
}*/
