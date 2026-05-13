/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 16:16:10 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/03 12:19:45 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	swap;

	swap = *a;
	*a = *a / *b;
	*b = swap % *b;
}

// int	main(void)
// {
// 	int		x;
// 	int		y;
// 	char	n1;
// 	char	n2;

// 	x = 10;
// 	y = 3;
// 	ft_ultimate_div_mod(&x, &y);
// 	n1 = x + '0';
// 	n2 = y + '0';
// 	write(1, &n1, 1);
// 	write(1, &n2, 1);
// 	return (0);
// }
