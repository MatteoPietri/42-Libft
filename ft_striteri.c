/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 23:05:46 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 23:05:54 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		f(i, s + i);
		i++;
	}
}
/*#include <stdio.h>
void    print_char(unsigned int index, char *c)
{
	printf("Index: %u, Char: %c\n", index, *c);
}
int main()
{
	char str[] = "Hello, World!";
	ft_striteri(str, print_char);
	return 0;
}*/