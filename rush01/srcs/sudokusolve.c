/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sudokusolve.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:40:02 by dvan-der          #+#    #+#             */
/*   Updated: 2026/11/23 14:58:59 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	isSave(char mat[5][5], char x, char c, int a, int b);

void	sudokusolve(char mat[5][5])
{
	int 	a;
	int		b;
	char	c;
	a = 0;
	while (a < 4)
	{
		b = 0;
		while (b < 4)
		{
			c = '1';
			while (c < '4')
			{
				if (isSave(mat, mat[a][b], c, a, b) == 1)
				{
					mat[a][b] = c;
				}
				c++;
			}
			b++;
		}
		a++;
	}
}

int	isSave(char mat[5][5], char x, char c, int a, int b)
{
	int y;

	y = 0;
	if (x == '0')
	{
		while (y < 4)
		{
			if (mat[a][y] == c || mat[y][b] == c)
				return (0);
			y++;
		}
		return (1);
	}
	else
		return (0);
}
