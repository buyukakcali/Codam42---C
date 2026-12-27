/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_square.c	   		                             :+:      :+:    :+:  */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:05:08 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/22 16:45:36 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int		ft_is_it_root(int number);

int	ft_is_square(int s_len)
{
	int	rslt;
	int	i;

	rslt = 0;
	i = 1;
	while (i <= 10)
	{
		if (i * i == s_len)
		{
			rslt = ft_is_it_root(s_len);
		}
		i++;
	}
	return (rslt);
}
