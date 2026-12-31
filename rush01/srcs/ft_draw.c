/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_draw.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:13:29 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/31 03:21:55 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

void	write_matrix(char **mat, int grid);
int		check_left2right(char **mat, int grid, const char *left, const char *rigt);
int		check_top2bottom(char **mat, int grid, const char *top, const char *bottom);
void	fill_line(char **mat, int line, int strt, int loop);
void	fill_column(char **mat, int column, int strt, int loop);

void	ft_draw(char **parts, int grid)
{
	char	**mat;
	int		i;
	int		j;
	
	mat = malloc(sizeof(char *) * grid);
	if (mat == NULL)
	{
		write(1, "Error\n", 6);
		return ;
	}
	i = 0;	
	while (i < grid)
	{
		mat[i] = malloc(sizeof(char) * grid);
		if (mat[i] == NULL)
		{
			while (i > 0)
			{
				free(mat[i]);
				i--;
			}
			free(mat);			
			write(1, "Error\n", 6);
			return ;
		}
		i++;		
	}	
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
	write_matrix(mat, grid);
	write(1, "\n", 1);
	check_top2bottom(mat, grid, parts[0], parts[1]);
	// check_top2bottom(mat, grid, parts[1], parts[0]);
	check_left2right(mat, grid, parts[2], parts[3]);
	// check_left2right(mat, parts[3], parts[2]);
	write_matrix(mat, grid);
	i = 0;
	while (mat[i] && i < grid)
	{
		free(mat[i]);
		i++;
	}	
	if (mat)
		free(mat);
}

int	check_top2bottom(char **mat, int grid, const char *top, const char *bottom)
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

int	check_left2right(char **mat, int grid, const char *left, const char *right)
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

void	fill_line(char **mat, int line, int strt, int loop)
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

void	fill_column(char **mat, int column, int strt, int loop)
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
