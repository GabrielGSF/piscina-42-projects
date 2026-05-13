/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 09:54:02 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/18 11:56:37 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_iterative_power(int nb, int power);

// int	main(void)
// {
// 	printf("%d\n", ft_iterative_power(4, 2));
// }

int	ft_iterative_power(int nb, int power)
{
	int	n_pwr;

	n_pwr = nb;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (power > 1)
	{
		nb *= n_pwr;
		power--;
	}
	return (nb);
}
