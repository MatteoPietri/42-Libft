/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpietri <mpietri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 23:02:35 by mpietri           #+#    #+#             */
/*   Updated: 2025/11/10 10:56:53 by mpietri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	src_len;
	size_t	i;

	src_len = ft_strlen(src);
	if (dstsize == 0)
		return (src_len);
	i = 0;
	while (i < dstsize - 1 && src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}
/*#include <stdio.h>
int	main(void)
{
	char	src[] = "Hello, World!";
	char	dest1[20];
	char	dest2[6];
	char	dest3[1];
	size_t	ret;

	printf("taille suffisante\n");
	ret = ft_strlcpy(dest1, src, sizeof(dest1));
	printf("dest : \"%s\"\nret  : %zu\n\n", dest1, ret);

	printf("taille trop petite\n");
	ret = ft_strlcpy(dest2, src, sizeof(dest2));
	printf("dest : \"%s\"\nret  : %zu\n\n", dest2, ret);

	printf("taille nulle\n");
	ret = ft_strlcpy(dest3, src, 0);
	printf("ret  : %zu (aucune copie)\n", ret);

	return (0);
}*/