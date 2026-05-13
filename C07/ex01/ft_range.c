/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 14:04:06 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/19 15:41:26 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	*ft_range(int min, int max);

int	*ft_range(int min, int max)
{
	int	*range;
	int	len;
	int	i;

	if (min >= max)
		return (0);
	len = max - min;
	range = malloc(sizeof(int) * (len));
	i = 0;
	while (i < len)
		range[i++] = min++;
	return (range);
}

// int	main(void)
// {
// 	int	i;
// 	int	*ar;

// 	i = 0;
// 	ar = ft_range(5, 10);
// 	while (ar[i])
// 		printf("%d\n", ar[i++]);
// }
