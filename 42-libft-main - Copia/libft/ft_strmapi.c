/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 20:02:06 by tastorin          #+#    #+#             */
/*   Updated: 2025/12/03 20:06:46 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		i;
	char	*transformed;

	i = 0;
	if (!s || !f)
		return (NULL);
	transformed = malloc((strlen(s) + 1) * sizeof(char));
	if (transformed == NULL)
		return (NULL);
	while (s[i])
	{
		transformed[i] = f(i, s[i]);
		i++;
	}
	transformed[i] = '\0';
	return (transformed);
}
/*int	main(void)
{
	const char	*original = "Hello, World!";
	char		*result;

	char	my_func(unsigned int index, char c)
	{
		if (index % 2 == 0)
			return (c - 32);
		else
			return (c + 32);
	}

	printf("Original string: %s\n", original);
	result = ft_strmapi(original, my_func);
	if (result)
	{
		printf("Transformed string: %s\n", result);
		free(result);
	}
	return (0);
}*/