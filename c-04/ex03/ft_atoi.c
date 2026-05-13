/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 13:15:46 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/17 16:08:58 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(char *str);
int	ft_isdigit(int d);

int	ft_isdigit(int d)
{
	if (d >= '0' && d <= '9')
		return (1);
	return (0);
}

int	ft_atoi(char *str)
{
	int	signal;
	int	out;

	signal = 1;
	out = 0;
	while ((*str >= '\t' && *str <= '\r') || *str == ' ')
		str++;
	while (*str == '-' || *str == '+')
		if (*str++ == '-')
			signal *= -1;
	while (ft_isdigit(*str))
		out = (out * 10) + (*str++ - '0');
	return (out * signal);
}
