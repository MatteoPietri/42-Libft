/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 23:04:26 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 23:04:34 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	size_t	len;
	char	*dup;

	len = ft_strlen(s1);
	dup = (char *)malloc((len + 1) * sizeof(char));
	if (!dup)
		return (NULL);
	ft_memcpy(dup, s1, len + 1);
	return (dup);
}
/*#include <stdio.h>
int main() {
	const char *original = "Hello, World!";
	char *copy = ft_strdup(original);
	
	if (copy) {
		printf("Original: %s\n", original);
		printf("Copy: %s\n", copy);
		free(copy);
	} else {
		printf("Memory allocation failed\n");
	}
	
	return 0;
}*/