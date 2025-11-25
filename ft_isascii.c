/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:40:11 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 22:40:19 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}
/*#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_isascii(65));   // 1
    printf("%d\n", ft_isascii(128));  // 0
    printf("%d\n", ft_isascii(-1));   // 0
    printf("%d\n", ft_isascii(0));    // 1
    printf("%d\n", ft_isascii(127));  // 1
    return 0;
}*/