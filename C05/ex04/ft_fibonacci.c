/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:17:23 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/03 17:34:13 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	else if (index == 0)
		return (0);
	else if (index == 1)
		return (1);
	else
	{
		return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
	}
}

/* int	main(void)
{
	printf("Return Value: %d\n", ft_fibonacci(9));
	return (0);
}


// 0, 1, 1, 2, 3, 5, 8, 13, 21, 34	numbers in fibonacci
// 0  1  2  3  4  5  6  7   8   9	indexes
 */