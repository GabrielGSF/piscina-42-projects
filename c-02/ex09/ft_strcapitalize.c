/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 15:37:43 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/12 11:04:08 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

char	*ft_strcapitalize(char *str);
void	ft_strupcase(char *c);
void	ft_strlowcase(char *c);
int		ft_isalphanum(char c);
// char	*ft_strcpy(char *dest, char *src);

// int	main(void)
// {
// 	char	str[50];

// 	ft_strcpy(str, "hi, how are you? 42w^rds forty-two; fifty+and+one");
// 	printf("Str Capitalize: %s\n", ft_strcapitalize(str));
// 	return (0);
// }

void	ft_strupcase(char *c)
{
	if (*c >= 'a' && *c <= 'z')
		*c -= 32;
}

void	ft_strlowcase(char *c)
{
	if (*c >= 'A' && *c <= 'Z')
		*c += 32;
}

int	ft_isalphanum(char c)
{
	return ((c >= 'A' && c <= 'Z')
		|| (c >= 'a' && c <= 'z')
		|| (c >= '0' && c <= '9'));
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	if (ft_isalphanum(str[i]))
		ft_strupcase(&str[i]);
	i++;
	while (str[i])
	{
		if (!ft_isalphanum(str[i - 1]))
			ft_strupcase(&str[i]);
		else
			ft_strlowcase(&str[i]);
		i++;
	}
	return (str);
}
