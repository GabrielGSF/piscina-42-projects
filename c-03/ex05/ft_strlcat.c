/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 15:25:15 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/12 10:08:16 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size);
int				ft_strlen(char *str);

// int	main(void)
// {
// 	char	txt[5] = "SAL";
// 	int		len_trun;

// 	len_trun = ft_strlcat(txt, "GADO", sizeof(txt));
// 	printf("String Truncated: %s\n", txt);
// 	printf("Len Truncate: %d\n", len_trun);
// }

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	dest_len;

	dest_len = ft_strlen(dest);
	if (size <= dest_len)
		return ((size + ft_strlen(src)));
	i = dest_len;
	j = 0;
	while (src[j] && (i + 1) < size)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	while (src[j])
		j++;
	return (dest_len + j);
}
