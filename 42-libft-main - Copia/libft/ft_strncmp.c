/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 16:21:08 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/29 21:36:10 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	if (n == 0)
		return (0);
	while (*s1 == *s2 && --n && *s1)
	{
		++s1;
		++s2;
	}
	return (*(unsigned char *)s1 - *(unsigned char *)s2);
}
/*int main() {
	
	const char str1[] = "Hello, World!";
	const char str2[] = "Hello, World!";
	size_t n = 5;

	int result = ft_strncmp(str1, str2, n);
	if (result == 0) {
		printf("The first %zu characters of both strings are equal.\n", n);
	} else if (result < 0) {
		printf("The first string is less than the second string in the first %zu characters.\n", n);
	} else {
		printf("The first string is greater than the second string in the first %zu characters.\n", n);
	}
	return 0;
}*/