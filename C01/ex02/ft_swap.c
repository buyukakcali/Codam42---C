/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:16:19 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/17 17:19:44 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
// #include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	swap;

	swap = *a;
	*a = *b;
	*b = swap;
}

/* int	main(void)
{
	int	a;
	int	b;

	a = 42;
	b = 84;
	printf("Before	: a = %i, b = %i\n", a, b);
	ft_swap(&a, &b);
	printf("After	: a = %i, b = %i\n", a, b);
}
 */
