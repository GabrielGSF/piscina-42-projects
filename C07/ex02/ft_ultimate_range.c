/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 15:41:31 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/19 18:54:21 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	ft_ultimate_range(int **range, int min, int max);

int	ft_ultimate_range(int **range, int min, int max)
{
	int	size;
	int	*arr;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	arr = (int *)malloc(sizeof(int) * size);
	if (!arr)
		return (-1);
	i = 0;
	while (i < size)
		arr[i++] = min++;
	*range = arr;
	return (size);
}

// int	main(void)
// {
// 	int	i;
// 	int	*arr;

// 	i = 0;
// 	printf("%d\n", ft_ultimate_range(&arr, 5, 100));
// 	while (arr[i])
// 		printf("%d\n", arr[i++]);
// }
