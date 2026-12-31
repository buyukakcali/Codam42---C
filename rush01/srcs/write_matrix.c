/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_matrix.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 11:28:07 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/31 01:02:16 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_matrix(char **mat, int grid)
{
	int		x;
	int		y;
	char	cnm;

	x = 0;
	while (x < grid)
	{
		y = 0;
		while (y < grid)
		{
			cnm = mat[x][y];
			write (1, &cnm, 1);
			write (1, " ", 1);
			y++;
		}
		write (1, "\n", 1);
		x++;
	}
}
