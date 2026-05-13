/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 14:01:38 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/18 17:31:53 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_sqrt(int nb);
int	ft_is_sqrt(int nb, int i);

// int	main(void)
// {
// 	printf("%d\n", ft_sqrt(9));
// 	printf("%d\n", ft_sqrt(16));
// 	printf("%d\n", ft_sqrt(-9));
// 	printf("%d\n", ft_sqrt(13));
// }

int	ft_is_sqrt(int nb, int i)
{
	if (i * i > nb)
		return (0);
	if (i * i == nb)
		return (i);
	return (ft_is_sqrt(nb, i + 1));
}

int	ft_sqrt(int nb)
{
	if (nb < 0)
		return (0);
	return (ft_is_sqrt(nb, 0));
}
