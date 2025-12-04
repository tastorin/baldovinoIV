/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 07:16:39 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/29 09:26:24 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*(unsigned char *)s == (unsigned char)c)
			return ((char *)s);
		s++;
	}
	if (*(unsigned char *)s == (unsigned char)c)
		return ((char *)s);
	else
		return (NULL);
}
/*int main() {
	
	const char str[] = "Hello, World!";
	int ch = 'W';
	char *result = ft_strchr(str, ch);
	if (result != NULL) {
		printf("Character '%c' found at position: %ld\n", ch, result - str);
	} else {
		printf("Character '%c' not found in the string.\n", ch);
	}
	return 0;
}*/