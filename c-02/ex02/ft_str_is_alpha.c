/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 15:04:33 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/12 10:59:32 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_alpha(char *str);

// int	main(void)
// {
// 	printf("Is Alpha: %d\n", ft_str_is_alpha("aaBBcc  aaaAAttzZ"));
// 	printf("Is Alpha: %d\n", ft_str_is_alpha(""));
// 	printf("Is Alpha: %d\n", ft_str_is_alpha("}{}{U///###}"));
// 	printf("Is Alpha: %d\n", ft_str_is_alpha("5869268?"));
// }

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= 'A' && str[i] <= 'Z')
				|| (str[i] >= 'a' && str[i] <= 'z')))
			return (0);
		i++;
	}
	return (1);
}
