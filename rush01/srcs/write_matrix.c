/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   write_matrix.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: mbuyukak <mbuyukak@student.42.fr>            +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/21 11:28:07 by mbuyukak      #+#    #+#                 */
/*   Updated: 2026/11/21 15:01:06 by dvan-der      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_matrix(char mat[4][4])
{
	int		x;
	int		y;
	char	cnm;

	x = 0;
	while (x < 4)
	{
		y = 0;
		while (y < 4)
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
