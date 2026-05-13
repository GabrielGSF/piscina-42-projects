/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 11:57:25 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/18 12:15:34 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_recursive_power(int nb, int power);

// int	main(void)
// {
// 	printf("%d\n", ft_recursive_power(4, 2));
// 	printf("%d\n", ft_recursive_power(4, -2));
// 	printf("%d\n", ft_recursive_power(4, 0));
// }

int	ft_recursive_power(int nb, int power)
{
	int	t_power;

	t_power = nb;
	if (power < 0)
		return (0);
	if (power != 0)
		return (t_power * ft_recursive_power(nb, power - 1));
	return (1);
}
