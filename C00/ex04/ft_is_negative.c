/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 20:07:40 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/14 16:06:18 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n)
{
	char	situation;

	if (n >= 0)
	{
		situation = 'P';
		write(1, &situation, 1);
	}
	else
	{
		situation = 'N';
		write(1, &situation, 1);
	}
}
