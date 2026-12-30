/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_draw.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:13:29 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/30 20:31:42 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_matrix(char mat[4][4]);
int		check_left2right(char mat[4][4], int grid, char *left, char *rigt);
int		check_top2bottom(char mat[4][4], int grid, char *top, char *bottom);
void	fill_line(char mat[4][4], int line, int strt, int loop);
void	fill_column(char mat[4][4], int column, int strt, int loop);

int	ft_draw(char **parts, int grid)
{
	char	mat[grid][grid];
	int		i;
	int		j;

	i = 0;
	while (i < grid)
	{
		j = 0;
		while (j < grid)
		{
			mat[i][j] = '0';
			j++;
		}
		i++;
	}
	write_matrix(mat);
	write(1, "\n", 1);
	check_top2bottom(mat, grid, parts[0], parts[1]);
	// check_top2bottom(mat, grid, parts[1], parts[0]);
	check_left2right(mat, grid, parts[2], parts[3]);
	// check_left2right(mat, parts[3], parts[2]);
	write_matrix(mat);
	return (1);
}

int	check_top2bottom(char mat[4][4], int grid, char *top, char *bottom)
{
	int	col;

	col = 0;
	while (col < grid)
	{
		if (top[col] == grid - col + '0' && bottom[col] == col + 1 + '0')
			fill_column(mat, col, col + 1, grid);
		col++;
	}
	return (1);
}

int	check_left2right(char mat[4][4], int grid, char *left, char *right)
{
	int	ln;

	ln = 0;
	while (ln < grid)
	{
		if (left[ln] == grid - ln + '0' && right[ln] == ln + 1 + '0')
			fill_line(mat, ln, ln + 1, grid);
		ln++;
	}
	return (1);
}

void	fill_line(char mat[4][4], int line, int strt, int loop)
{
	int	i;
	int	val;

	i = 0;
	while (i < loop)
	{
		val = strt % 5 + '0';
		if (strt % 5 == 0)
			val = strt % 5 + 1 + '0';
		mat[line][i] = val;
		strt++;
		i++;
	}
}

void	fill_column(char mat[4][4], int column, int strt, int loop)
{
	int	j;
	int	val;

	j = 0;
	while (j < loop)
	{
		val = strt % 5 + '0';
		if (strt % 5 == 0)
			val = strt % 5 + 1 + '0';
		mat[j][column] = val;
		strt++;
		j++;
	}
}
