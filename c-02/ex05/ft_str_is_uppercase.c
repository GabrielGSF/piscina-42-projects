/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 17:13:34 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/05 11:45:31 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_uppercase(char *str);

// int	main(void)
// {
// 	printf("Is Uppercase: %d\n", ft_str_is_uppercase("ABCBK"));
// 	printf("Is Uppercase: %d\n", ft_str_is_uppercase(""));
// 	printf("Is Uppercase: %d\n", ft_str_is_uppercase("aaAA?"));
// }

int	ft_str_is_uppercase(char *str)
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
			if (str[i] >= 'A' && str[i] <= 'Z')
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
