/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_it_root.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 17:02:07 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 16:53:22 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_is_it_root(int number)
{
	int	root;
	int	i;

	root = 0;
	i = 0;
	while (i <= 10)
	{
		if (i * i == number)
		{
			root = i;
		}
		i++;
	}
	return (root);
}
