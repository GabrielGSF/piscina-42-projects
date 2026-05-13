/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:29:14 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/17 14:37:12 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strstr(char *str, char *to_find);

int	main(void)
{
	char	*str1 = "needle in a haystck";
	char	*str2 = "z";
	char	*res;

	res = ft_strstr(str1, str2);
	printf("%s\n", res);
}

char	*ft_strstr(char *str, char *to_find)
{
	char	*a;
	char	*b;

	if (!*to_find)
		return (str);
	while (*str)
	{
		a = str;
		b = to_find;
		while (*a == *b)
		{
			if (!*++b)
				return (str);
			++a;
		}
		++str;
	}
	return (0);
}
