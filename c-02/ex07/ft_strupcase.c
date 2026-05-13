/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 17:32:12 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/12 15:44:45 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

char	*ft_strupcase(char *str);
// char	*ft_strcpy(char *dest, char *src);

// int	main(void)
// {
// 	char	str1[14];

// 	ft_strcpy(str1, "avsdvavvvadfaf");
// 	printf("To Uppercase: %s\n", ft_strupcase(str1));
// }

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] -= 32;
		}
		i++;
	}
	return (str);
}
