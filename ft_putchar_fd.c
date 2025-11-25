/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:43:10 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/10 10:49:30 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
/*#include <stdio.h>
int main()
{
    ft_putchar_fd('A', 1);
    int fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    ft_putchar_fd('B', fd);
	close(fd);
    return 0;
}*/