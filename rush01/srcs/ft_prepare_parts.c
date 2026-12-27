/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_prepare_parts.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:51:00 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 17:29:41 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	ft_prepare_parts(char *input_data, char **mem, int grid)
{
	int	rslt;
	int	i;

	rslt = 0;
	i = 0;
	while (input_data[i])
	{
		mem[i / grid][i % grid] = input_data[i];
		// mem[i / grid][grid] = '\0';
		i++;
		rslt = 1;
	}
	printf("\nThis is %d X %d grid\n\n", grid, grid);
	return (rslt);
}
