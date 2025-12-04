/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 07:57:22 by tastorin          #+#    #+#             */
/*   Updated: 2025/12/02 07:59:53 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*fusion;

	i = 0;
	j = 0;
	if ((s1 == NULL) || (s2 == NULL))
		return (NULL);
	fusion = malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (fusion == NULL)
		return (NULL);
	while (i < ft_strlen(s1))
	{
		fusion[i] = s1[i];
		i++;
	}
	while (j < ft_strlen(s2))
		fusion[i++] = s2[j++];
	fusion[i] = '\0';
	return (fusion);
}
/*
int	main(void)
{
	const char	*prefix = "Hello";
	const char	*suffix = "";

	printf("Before strjoin the strings are: %s + %s", prefix, suffix);
	printf("after strjoin the string is: %s", ft_strjoin(prefix, suffix));
	return (0);
}*/