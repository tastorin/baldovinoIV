/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 22:43:38 by tastorin          #+#    #+#             */
/*   Updated: 2025/12/02 23:03:48 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	decimal(long n)
{
	int	i;

	i = 0;
	if (n <= 0)
	{
		n *= -1;
		i++;
	}
	while (n > 0)
	{
		n /= 10;
		i++;
	}
	return (i);
}

static char	*fill_string(char *stringnumber, int n, int i, int j)
{
	stringnumber[i + 1] = '\0';
	if ((n < 0))
	{
		stringnumber[0] = '-';
		while (i > 1)
		{
			stringnumber[--i] = (-(long)n % 10) + 48;
			n /= 10;
		}
	}
	else
	{
		while (j > 0)
		{
			stringnumber[--j] = ((long)n % 10) + 48;
			n /= 10;
		}
	}
	return (stringnumber);
}

char	*ft_itoa(int n)
{
	int		i;
	int		j;
	char	*stringnumber;

	i = decimal(n);
	j = decimal(n);
	stringnumber = malloc((i + 1) * sizeof(char));
	if (stringnumber == NULL)
		return (NULL);
	return (fill_string(stringnumber, n, i, j));
}
/*
int	main()
{
	int	number = 0;

	printf("before itoa : %d\n", number);
	printf("after itoa : %s\n", ft_itoa(number));
	return (0);
}*/