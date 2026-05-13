/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 13:20:52 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/09 13:59:01 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n);

// int	main(void)
// {
// 	printf("Diferença Str: %d\n", ft_strncmp("LOL", "LOL", 2));
// 	printf("Diferença Str: %d\n", ft_strncmp("LOLOP", "LOL", 3));
// 	printf("Diferença Str: %d\n", ft_strncmp("LALA", "LALAAAAAA", 6));
// 	printf("Diferença Str: %d\n", ft_strncmp("LALAfafaf", "LALAAA", 6));
// }

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;
	int				diff;

	i = 0;
	diff = 0;
	while ((s1[i] || s2[i]) && (i < n))
	{
		if (s1[i] != s2[i])
		{
			diff = s1[i] - s2[i];
			break ;
		}
		i++;
	}
	if (diff == 0)
		return (0);
	else if (diff < 0)
		return (-1);
	else
		return (1);
}
