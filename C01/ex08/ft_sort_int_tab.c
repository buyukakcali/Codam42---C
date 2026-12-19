/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:28:04 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 19:24:05 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <unistd.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	smaller;
	int	swap;

	i = 0;
	while (i < size)
	{
		smaller = tab[i];
		j = i + 1;
		while (j < size)
		{
			if (tab[j] < smaller)
			{
				swap = smaller;
				smaller = tab[j];
				tab[j] = swap;
			}
			j++;
		}
		tab[i] = smaller;
		i++;
	}
}

/* int	main(void)
{
	int	arr[] = {8, 96, 56, 7, 96, 14, 5, 35, 0, 31, 85};
	int	size_arr;
	int i;

	size_arr = 11;
	i = 0;
	ft_sort_int_tab(arr, size_arr);
	while (i < size_arr)
	{
		printf("%d\n", arr[i]);
		i++;
	}
	return (0);
}
 */