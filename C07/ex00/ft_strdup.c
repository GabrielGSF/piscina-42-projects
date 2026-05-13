/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 10:36:47 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/19 14:04:22 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

char	*ft_strdup(char *src);

char	*ft_strdup(char *src)
{
	int		i;
	char	*dup;
	char	*dup_offset;

	i = 0;
	while (src[i])
		i++;
	dup = malloc(sizeof(char) * i + 1);
	if (dup == 0)
		return (0);
	dup_offset = dup;
	while (*src)
		*dup_offset++ = *src++;
	*dup_offset = '\0';
	return (dup);
}

// int	main(void)
// {
// 	ft_strdup("abc");
// }
