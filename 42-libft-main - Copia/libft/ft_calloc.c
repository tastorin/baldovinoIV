/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tastorin <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 16:49:51 by tastorin          #+#    #+#             */
/*   Updated: 2025/12/01 16:50:13 by tastorin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	sum;
	void	*p;

	sum = nmemb * size;
	p = malloc(sum);
	if (!p)
		return (NULL);
	ft_memset(p, 0, sum);
	return (p);
}
/*int main() {
	
	size_t nmemb = 5;
	size_t size = sizeof(int);
	int *arr = (int *)ft_calloc(nmemb, size);
	if (arr == NULL) {
		printf("Memory allocation failed\n");
		return 1;
	}
	printf("Allocated array elements:\n");
	for (size_t i = 0; i < nmemb; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
	free(arr);
	return 0;
}*/