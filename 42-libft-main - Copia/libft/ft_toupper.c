/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 07:13:14 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/29 07:38:31 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		c = c - 32;
	return (c);
}
/*int main() {
	
	char ch = 'b';
	printf("Original character: %c\n", ch);
	char upper_ch = ft_toupper(ch);
	printf("Uppercase character: %c\n", upper_ch);
	return 0;
}*/