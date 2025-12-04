/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 23:07:58 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/29 06:52:12 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*pdest;
	const unsigned char	*psrc;

	if (dest == 0 && src == 0)
		return (NULL);
	pdest = dest;
	psrc = src;
	if (pdest < psrc)
	{
		while (n--)
			*pdest++ = *psrc++;
	}
	else
	{
		pdest += n;
		psrc += n;
		while (n-- > 0)
			*(--pdest) = *(--psrc);
	}
	return (dest);
}
/*int main() {
	
	char dest[] = "Hello, World!";
	const char src[] = "42 Firenx";
	printf("Before memmove: %s\n", dest);
	ft_memmove(dest, src, 5);
	printf("After memmove: %s\n", dest);
	return 0;
}*/