/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 17:07:28 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/03 17:14:10 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_lowercase(char *str);

// int	main(void)
// {
// 	printf("Is Lowercase: %d\n", ft_str_is_lowercase("abalav"));
// 	printf("Is Lowercase: %d\n", ft_str_is_lowercase(""));
// 	printf("Is Lowercase: %d\n", ft_str_is_lowercase("aaAA?"));
// }

int	ft_str_is_lowercase(char *str)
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
			if (str[i] >= 'a' && str[i] <= 'z')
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
