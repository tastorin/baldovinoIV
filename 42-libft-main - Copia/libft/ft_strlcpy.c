/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 23:10:10 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/29 06:56:02 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	lenght;

	lenght = ft_strlen(src);
	if (dst == NULL || src ==NULL || dstsize == NULL)
		return (lenght);
	while (*src && --dstsize)
		*dst++ = *src++;
	*dst = '\0';
	return (lenght);
}
/*int main() {
	
	char src[] = "Hello, World!";
	char dst[20];
	size_t size = 10;

	printf("Source: %s\n", src);
	size_t result = ft_strlcpy(dst, src, size);
	printf("Destination after strlcpy: %s\n", dst);
	printf("Length of source: %zu\n", result);

	return 0;
}*/