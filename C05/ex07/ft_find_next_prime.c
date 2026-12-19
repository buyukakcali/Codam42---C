/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:52:28 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/03 19:37:58 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_is_prime(int nb)
{
	int	i;

	if (nb <= 1)
		return (0);
	if (nb == 2)
		return (1);
	if (nb % 2 == 0)
		return (0);
	else
	{
		i = 2;
		while (i <= (nb / 2))
		{
			if (nb % i == 0)
				return (0);
			i++;
		}
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	int	i;

	if (nb <= 2)
		return (2);
	else
	{
		if (ft_is_prime(nb))
			return (nb);
		else
		{
			i = nb + 1;
			while (!ft_is_prime(i))
			{
				i++;
			}
			return (i);
		}
	}
}

/* int	main(void)
{
	printf("Return Value: %d\n", ft_find_next_prime(8));
	return (0);
}
 */