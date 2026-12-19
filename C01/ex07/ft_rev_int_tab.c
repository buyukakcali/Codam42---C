/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:22:34 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/23 15:27:36 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	first_e;
	int	last_e;

	i = 0;
	while (i < size / 2)
	{
		first_e = tab[i];
		last_e = tab[(size - 1 - i)];
		tab[i] = last_e;
		tab[size - 1 - i] = first_e;
		i++;
	}
}

/* int	main(void)
{
	int	arr[] = {2, 8, 96, 56, 7, 14, 5, 35, 22, 31, 85};
	int	size_m;

	size_m = 11;

	printf("Before the function	:");
	for (int i = 0; i < size_m; i++)
	{
		printf("%d, ", arr[i]);
	}

	ft_rev_int_tab(arr, size_m);

	printf("\n");	
	printf("After the function	:");
	for (int k=0; k < size_m; k++)
	{
		printf("%d, ", arr[k]);
	}
} */