/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 03:29:24 by mbuyukak          #+#    #+#             */
/*   Updated: 2027/01/02 03:59:10 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_matrix(char **mat, int grid);
void	fill_void(char **mat, int grid);
void	fill_1to_grid(char **mat, int grid, char *parts, int part);
void	fill_4s(char **mat, int grid, char *parts, int part);

void	solve(char **mat, char **parts, int grid)
{
	int	i;

	fill_void(mat, grid);
	write_matrix(mat, grid);
	write(1, "\n", 1);
	i = 0;
	while (i < 4)
	{
		fill_1to_grid(mat, grid, parts[i], i);
		fill_4s(mat, grid, parts[i], i);
		i++;
	}
	write_matrix(mat, grid);
}

void	fill_void(char **mat, int grid)
{
	int	i;

	i = 0;
	while (i < grid * grid)
	{
		mat[i / grid][i % grid] = '0';
		i++;
	}
}

void	fill_1to_grid(char **mat, int grid, char *parts, int part)
{
	int	i;
	int	j;

	i = 0;
	while (i < grid)
	{
		if (parts[i] == grid + '0')
		{
			j = 0;
			while (j < grid)
			{
				if (part == 0)
					mat[j][0] = j + 1 + '0';
				else if (part == 1)
					mat[grid - j][0] = j + 1 + '0';
				else if (part == 2)
					mat[0][j] = j + 1 + '0';
				else if (part == 3)
					mat[0][grid - j] = j + 1 + '0';
				j++;
			}
		}
		i++;
	}
}

void	fill_4s(char **mat, int grid, char *parts, int part)
{
	int	i;

	i = 0;
	while (i < grid)
	{
		if (parts[i] == '1')
		{
			if (part == 0)
				mat[0][i] = grid + '0';
			else if (part == 1)
				mat[grid - 1][i] = grid + '0';
			else if (part == 2)
				mat[i][0] = grid + '0';
			else if (part == 3)
				mat[i][grid - 1] = grid + '0';
		}
		i++;
	}
}
