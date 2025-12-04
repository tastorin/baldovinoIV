/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 09:25:53 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/29 14:38:51 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	if ((unsigned char)c == '\0')
		return ((char *)&s[i]);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}
/*int main() {
	
	const char str[] = "Hello, World!";
	int ch = 'o';
	char *result = ft_strrchr(str, ch);
	if (result != NULL) {
		printf("Last occurrence of character '%c' found at position: %ld\n", ch, result - str);
	} else {
		printf("Character '%c' not found in the string.\n", ch);
	}
	return 0;
}*/