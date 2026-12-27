/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_draw.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:13:29 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 18:10:43 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	write_matrix(char mat[4][4]);
int		mat_filvoid(char mat[5][5]);
void	in_matrix_top(char mat[5][5], char arr[5]);
void	in_matrix_bottom(char mat[5][5], char arr[5]);
void	in_matrix_left(char mat[5][5], char arr[5]);
void	in_matrix_right(char mat[5][5], char arr[5]);
void	step2(char *value, char mat[4][4]);
void	sudokusolve(char mat[5][5]);

int	ft_draw(char **parts, int grid)
{
	char	mat[grid][grid];

	in_matrix_top(mat, parts[0]);
	in_matrix_bottom(mat, parts[2]);
	in_matrix_left(mat, parts[1]);
	in_matrix_right(mat, parts[3]);
	
	step2(parts, mat);
	while (mat_filvoid(mat) != 1)
	{
		sudokusolve(mat);
	}
	write_matrix(mat);
	return 1;
}