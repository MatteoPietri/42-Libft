/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:20:54 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 22:40:03 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	return ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
}
/*#include <stdio.h>
int main()
{
    // Test cases for ft_isalpha
    printf("%d\n", ft_isalpha('A')); // 1
    printf("%d\n", ft_isalpha('z')); // 1
    printf("%d\n", ft_isalpha('1')); // 0
    printf("%d\n", ft_isalpha('@')); // 0
    printf("%d\n", ft_isalpha(' ')); // 0
    return 0;
}*/