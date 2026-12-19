/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:40:32 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/17 18:34:14 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a / *b;
	*b = *a % *b;
	*a = temp;
}

/* int	main(void)
{
	int	a;
	int	b;

	a = 22;
	b = 3;
	printf("a = %d and b = %d\n", a, b);
	ft_ultimate_div_mod(&a, &b);
	printf("a / b = %d and a MOD b = %d\n", a, b);
}
 */
