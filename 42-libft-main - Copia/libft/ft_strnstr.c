/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 12:55:23 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/30 12:56:27 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strnstr(const char *big, const char *little, size_t len)
{
    size_t i = 0;
    size_t j = 0;

    if (little[0] == '\0')
        return (char *)big;

    while (big[i] && i < len)
    {
        j = 0;
        while (big[i + j] == little[j] && (i + j) < len)
        {
            j++;
            if (little[j] == '\0')
                return (char *)&big[i];
        }
        i++;
    }
    return NULL;
}
/*int main() {
	
	const char big[] = "Hello, World!";
	const char little[] = "World";
	size_t len = 13;
	char *result = ft_strnstr(big, little, len);
	if (result != NULL) {
		printf("Substring found at position: %ld\n", result - big);
	} else {
		printf("Substring not found within the specified length.\n");
	}
	return 0;
}*/