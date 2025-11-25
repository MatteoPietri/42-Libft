/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:58:31 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 23:00:40 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;

	i = ft_strlen(s);
	while (i > 0 && s[i] != (char)c)
		i--;
	if (s[i] == (char)c)
		return ((char *)&s[i]);
	return (NULL);
}

/*#include <stdio.h>
int main()
{
	const char str[] = "Hello, world!";
	char ch = 'o';
	char *result = ft_strrchr(str, ch);
	if (result != NULL)
		printf("%c' in \"%s\" is at index:
		%ld\n", ch, str, result - str);
	else
		printf("Character '%c' not found in \"%s\"\n", ch, str);
	return 0;
}*/
