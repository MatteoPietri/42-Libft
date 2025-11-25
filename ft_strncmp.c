/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 23:01:33 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 23:01:42 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] && s2[i] && s1[i] == s2[i] && i < n - 1)
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/*#include <stdio.h>
int main() {
	const char *str1 = "HelloWorld";
	const char *str2 = "HelloThere";
	size_t n = 5;

	int result = ft_strncmp(str1, str2, n);
	if (result < 0) {
		printf("str1 is less than str2\n");
	} else if (result > 0) {
		printf("str1 is greater than str2\n");
	} else {
		printf("str1 is equal to str2\n");
	}

	return 0;
}*/