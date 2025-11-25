/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:17:10 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/03 22:20:02 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}
/*#include <stdio.h>
int main() {
    printf("%d\n", ft_isalnum('a')); // 1
    printf("%d\n", ft_isalnum('Z')); // 1
    printf("%d\n", ft_isalnum('5')); // 1
    printf("%d\n", ft_isalnum('@')); // 0
    printf("%d\n", ft_isalnum(' ')); // 0
    return 0;
}*/
