/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 17:19:26 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/05 11:45:16 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_printable(char *str);

// int	main(void)
// {
// 	printf("Is printable: %d\n", ft_str_is_printable("~~ ??12MM"));
// 	printf("Is printable: %d\n", ft_str_is_printable(""));
// 	printf("Is printable: %d\n", ft_str_is_printable("\2"));
// }

int	ft_str_is_printable(char *str)
{
	int	exit;
	int	i;

	i = 0;
	if (!str[i])
	{
		return (1);
	}
	else
	{
		while (str[i])
		{
			if (str[i] >= ' ' && str[i] <= '~')
			{
				exit = 1;
			}
			else
			{
				return (0);
			}
			i++;
		}
	}
	return (exit);
}
