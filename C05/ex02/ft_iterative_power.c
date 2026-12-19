/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:57:30 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/03 16:31:55 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_iterative_power(int nb, int power)
{
	long	res;
	int		i;

	if (power < 0)
		return (0);
	else if (nb == 0 && power == 0)
		return (1);
	else
	{
		res = nb;
		i = 1;
		while (i < power)
		{
			res = res * nb;
			i++;
		}
	}
	return (res);
}

/* int	main(void)
{
	printf("Return Value: %d\n", ft_iterative_power(3, 3));
	return (0);
} */
