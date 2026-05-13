/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 12:53:37 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/12 10:23:38 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_strcmp(char *s1, char *s2);

// int	main(void)
// {
// 	printf("Diferença Str: %d\n", ft_strcmp("LOL", "LOL"));
// 	printf("Diferença Str: %d\n", ft_strcmp("LOLOP", "LOL"));
// 	printf("Diferença Str: %d\n", ft_strcmp("LALA", "LALAAAAAA"));
// }

int	ft_strcmp(char *s1, char *s2)
{
	int	i;
	int	diff;

	i = 0;
	diff = 0;
	while (s1[i] || s2[i])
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
