/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:56:34 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/11 11:21:19 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	if (s[i] == (char)c)
		return ((char *)&s[i]);
	return (NULL);
}
/*#include <stdio.h>
int main() {
	const char *str = "Hello, World!";
	char ch = 'W';
	char *result = ft_strchr(str, ch);
	if (result) {
		printf("%c found at index: %d\n", ch, result - str);
	} else {
		printf("%c not found.\n", ch);
	}
	return 0;
}*/