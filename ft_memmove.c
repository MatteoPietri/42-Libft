/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:43:24 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/11 11:19:04 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	size_t	i;

	if (!dst && !src)
		return (NULL);
	if (dst < src)
	{
		i = 0;
		while (i < len)
		{
			((unsigned char *)dst)[i] = ((unsigned char *)src)[i];
			i++;
		}
	}
	else
	{
		i = len;
		while (i > 0)
		{
			((unsigned char *)dst)[i - 1] = ((unsigned char *)src)[i - 1];
			i--;
		}
	}
	return (dst);
}
/*#include <stdio.h>
#include <string.h>
int	main(void)
{
	char a1[20] = "Hello, World!";
	char a2[20] = "Hello, World!";
	char b1[20] = "abcdef";
	char b2[20] = "abcdef";

	printf("sans chevauchement:\n");
	printf("Avant:\n a1: %s\n a2: %s\n", a1, a2);
	ft_memmove(a1 + 7, "Goodbye", 7);
	memmove(a2 + 7, "Goodbye", 7);
	printf("Après ft_memmove : %s\n", a1);
	printf("Après memmove    : %s\n\n", a2);

	printf("avec chevauchement:\n");
	printf("Avant:\n b1: %s\n b2: %s\n", b1, b2);
	ft_memmove(b1 + 2, b1, 4); 
	memmove(b2 + 2, b2, 4);    
	printf("Après ft_memmove : %s\n", b1);
	printf("Après memmove    : %s\n", b2);

	return (0);
}*/