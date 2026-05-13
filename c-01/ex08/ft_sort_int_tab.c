/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 17:40:15 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/02 18:08:25 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	swap;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if (tab[j] > tab[j + 1])
			{
				swap = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = swap;
			}
			j++;
		}
		i++;
	}
}

// int	main(void)
// {
// 	int		n[5];
// 	int		idx;
// 	char	n_txt;

// 	n[0] = 5;
// 	n[1] = 4;
// 	n[2] = 3;
// 	n[3] = 2;
// 	n[4] = 1;
// 	ft_sort_int_tab(n, 5);
// 	idx = 0;
// 	while (idx < 5)
// 	{
// 		n_txt = n[idx] + '0';
// 		write(1, &n_txt, 1);
// 		idx++;
// 	}
// 	return (0);
// }
