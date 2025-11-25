/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:53:21 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/10 10:37:53 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*str;
	unsigned char	ch;

	str = (unsigned char *)s;
	ch = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (str[i] == ch)
			return ((void *)&str[i]);
		i++;
	}
	return (NULL);
}
/*#include <stdio.h>
int main() {
	const char *str = "Hello, World!";
	int c = 'W';
	size_t n = 13;

	void *result = ft_memchr(str, c, n);
	if (result != NULL) {
		printf("%c found at index: %ld\n", c, (char *)result - str);
	} else {
		printf("%c not found in the first %zu bytes.\n", c, n);
	}

	return 0;
}*/