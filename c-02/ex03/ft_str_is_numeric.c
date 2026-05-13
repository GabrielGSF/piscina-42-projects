/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:53:28 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/03 17:06:40 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_numeric(char *str);

// int	main(void)
// {
// 	printf("Is Numeric: %d\n", ft_str_is_numeric("2121"));
// 	printf("Is Numeric: %d\n", ft_str_is_numeric(""));
// 	printf("Is Numeric: %d\n", ft_str_is_numeric("SAAS23"));
// }

int	ft_str_is_numeric(char *str)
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
			if (str[i] >= '0' && str[i] <= '9')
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
