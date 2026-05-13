/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 15:27:55 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/05 11:45:03 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

char	*ft_strlowcase(char *str);
// char	*ft_strcpy(char *dest, char *src);

// int	main(void)
// {
// 	char	str1[14];

// 	ft_strcpy(str1, "AABBOOOiOOOuLO");
// 	printf("To Lowcase: %s\n", ft_strlowcase(str1));
// }

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] += 32;
		}
		i++;
	}
	return (str);
}
