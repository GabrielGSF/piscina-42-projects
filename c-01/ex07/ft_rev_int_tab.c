/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gdos-san <gdos-san@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 16:56:39 by gdos-san          #+#    #+#             */
/*   Updated: 2026/03/03 11:07:04 by gdos-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int		left_n_idx;
	int		right_n_idx;
	int		swap;

	right_n_idx = size - 1;
	left_n_idx = 0;
	while (left_n_idx < right_n_idx)
	{
		swap = tab[left_n_idx];
		tab[left_n_idx] = tab[right_n_idx];
		tab[right_n_idx] = swap;
		left_n_idx++;
		right_n_idx--;
	}
}

// int	main(void)
// {
// 	int		numbers[4];
// 	int		idx;
// 	char	n;

// 	numbers[0] = 1;
// 	numbers[1] = 2;
// 	numbers[2] = 3;
// 	numbers[3] = 4;
// 	ft_rev_int_tab(numbers, 4);

// 	idx = 0;
// 	while (idx < 4)
// 	{
// 		n = numbers[idx] + '0';
// 		write(1, &n, 1);
// 		idx++;
// 	}
// 	return (0);
// }
