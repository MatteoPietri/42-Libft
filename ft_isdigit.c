/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:40:24 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 22:40:31 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}
/*#include <stdio.h>
int main(void)
{
    printf("ft_isdigit('0') = %d\n", ft_isdigit('0')); // 1
    printf("ft_isdigit('5') = %d\n", ft_isdigit('5')); // 1
    printf("ft_isdigit('9') = %d\n", ft_isdigit('9')); // 1
    printf("ft_isdigit('a') = %d\n", ft_isdigit('a')); // 0
    printf("ft_isdigit(' ') = %d\n", ft_isdigit(' ')); // 0
    printf("ft_isdigit('-') = %d\n", ft_isdigit('-')); // 0
    printf("ft_isdigit(EOF) = %d\n", ft_isdigit(EOF)); // 0
    return 0;
}*/