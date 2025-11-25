/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 22:15:55 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/10 10:36:30 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int		i;
	int		sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return ((int)(result * sign));
}
/*#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    printf("%d\n", ft_atoi("   -1234abc"));
    printf("%d\n", ft_atoi("42"));
    printf("%d\n", ft_atoi("   +0"));
    printf("%d\n", ft_atoi("2147483647"));
    printf("%d\n", ft_atoi("-2147483648"));
    printf("%d\n", ft_atoi("2147483648")); 
    printf("avec atoi : %d\n", atoi("2147483648")); 
    printf("%d\n", ft_atoi("-2147483649")); 
    printf("avec atoi : %d\n", atoi("-2147483649")); 
    return (0);
}*/