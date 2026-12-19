/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:31:15 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/03 14:05:33 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_recursive_factorial(int nb)
{
	long	fact;

	if (nb > 0)
		fact = nb * ft_recursive_factorial(nb - 1);
	else
		fact = 1;
	return (fact);
}

/* int	main(void)
{
	printf("Return Value: %d\n", ft_recursive_factorial(6));
	return (0);
}
 */