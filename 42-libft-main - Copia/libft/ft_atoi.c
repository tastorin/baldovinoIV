/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 19:16:39 by tastorin          #+#    #+#             */
/*   Updated: 2025/12/01 16:50:13 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	even;
	int	number;

	even = 0;
	number = 0;
	while ((*nptr == ' ') || (*nptr >= 9 && *nptr <= 13))
		nptr++;
	while (*nptr == '+' || *nptr == '-')
	{
		if (*nptr == '-')
			even++;
		nptr++;
	}
	while (*nptr >= 48 && *nptr <= 57)
	{
		number *= 10;
		number += *nptr - 48;
		nptr++;
	}
	if (!(even % 2))
		return (number);
	else
		return (-number);
}
/*int main() {
	
	const char str[] = "   -1234abc";
	int result = ft_atoi(str);
	printf("The converted integer is: %d\n", result);
	return 0;
}*/