/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 21:44:34 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/29 21:44:44 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*str;

	str = s;
	while (n > 0)
	{
		if (*str == (unsigned char)c)
			return ((void *)str);
		str++;
		n--;
	}
	return (NULL);
}
/*int main() {
	
	const char str[] = "Hello, World!";
	int ch = 'W';
	size_t n = 13;
	char *result = ft_memchr(str, ch, n);
	if (result != NULL) {
		printf("Character '%c' found at position: %ld\n", ch, result - str);
	} else {
		printf("Character '%c' not found in the first %zu bytes of the string.\n", ch, n);
	}
	return 0;
}*/