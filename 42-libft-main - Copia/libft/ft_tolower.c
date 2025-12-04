/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 07:15:34 by tastorin          #+#    #+#             */
/*   Updated: 2025/11/29 07:38:31 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		c = c + 32;
	return (c);
}
/*int main() {
	
	char ch = 'B';
	printf("Original character: %c\n", ch);
	char lower_ch = ft_tolower(ch);
	printf("Lowercase character: %c\n", lower_ch);
	return 0;
}*/