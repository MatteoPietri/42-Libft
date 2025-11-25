/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 23:21:06 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 23:21:07 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	write(fd, s, i);
	write(fd, "\n", 1);
}
/*#include <stdio.h>
int main()
{
    int fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    ft_putendl_fd("Hello, World!", fd);
	close(fd);
    return 0;
}*/
