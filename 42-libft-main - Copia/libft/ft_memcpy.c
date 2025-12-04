/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 16:34:29 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/29 06:52:12 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*pdest;
	unsigned char	*psrc;

	if (dest == 0 && src == 0)
		return (NULL);
	pdest = (unsigned char *)dest;
	psrc = (unsigned char *)src;
	while (n--)
		*pdest++ = *psrc++;
	return (dest);
}
/*int main() {
	
	char dest[] = "Hello, World!";
	const char src[] = "42 Firenx";
	printf("Before memcpy: %s\n", dest);
	ft_memcpy(dest, src, 5);
	printf("After memcpy: %s\n", dest);
	return 0;
}*/