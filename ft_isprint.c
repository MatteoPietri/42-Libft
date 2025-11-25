/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:40:37 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 22:40:45 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	return (c >= 32 && c <= 126);
}
/*#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_isprint('A')); // 1
    printf("%d\n", ft_isprint(' ')); // 1
    printf("%d\n", ft_isprint(127)); // 0
    printf("%d\n", ft_isprint(31));  // 0
    return 0;
}*/