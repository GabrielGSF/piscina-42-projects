/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 10:37:29 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/05 18:30:41 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n)
{
	char	signal;

	if (n >= 0)
	{
		signal = 'P';
		write(1, &signal, 1);
	}
	else
	{
		signal = 'N';
		write(1, &signal, 1);
	}
}

int	main(void)
{
	ft_is_negative(0);
	ft_is_negative(-1);
	ft_is_negative(2);
}
