/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 23:54:38 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/30 12:56:27 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;

	p1 = s1;
	p2 = s2;
	while (n-- > 0)
	{
		if (*p1 != *p2)
			return (*p1 - *p2);
		p1++;
		p2++;
	}
	return (0);
}
/*int main() {
	
	const char str1[] = "Hello, World!";
	const char str2[] = "Hello, World?";
	size_t n = 13;

	int result = ft_memcmp(str1, str2, n);
	if (result == 0) {
		printf("The first %zu bytes of both memory areas are equal.\n", n);
	} else if (result < 0) {
		printf("The first memory area is less than the second memory area in the first %zu bytes.\n", n);
	} else {
		printf("The first memory area is greater than the second memory area in the first %zu bytes.\n", n);
	}
	return 0;
}*/