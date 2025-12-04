/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 13:44:14 by tastorin          #+#    #+#             */
/*   Updated: 2025/12/01 18:34:33 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;
	unsigned char	value;

	p = (unsigned char *)s;
	value = (unsigned char)c;

	while (n--)
		*p++ = value;

	return (s);
}
/*int main() {
	
	char str[] = "Hello, World!";
	printf("Before memset: %s\n", str);
	ft_memset(str, 'A', 5);
	printf("After memset: %s\n", str);
	return 0;
}*/