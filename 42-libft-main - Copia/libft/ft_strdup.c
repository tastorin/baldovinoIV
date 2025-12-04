/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 18:33:51 by tastorin          #+#    #+#             */
/*   Updated: 2025/12/01 18:35:09 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	i;
	char	*duplicated;

	i = 0;
	duplicated = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (duplicated == NULL)
	{
		return (NULL);
	}
	while (i < ft_strlen(s))
	{
		duplicated[i] = s[i];
		i++;
	}
	duplicated[i] = '\0';
	return (duplicated);
}
/*
int	main(void)
{
	const char	*stringa = "Hello World";

	printf("the ol' pointer is %p ", strdup(stringa));
	printf("da nwe pointer is speriamo %p", ft_strdup(stringa));
	return (0);
}*/