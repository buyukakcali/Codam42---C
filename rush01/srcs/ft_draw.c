/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_draw.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:13:29 by mbuyukak          #+#    #+#             */
/*   Updated: 2027/01/02 03:53:24 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

int		ft_heap(char **mat, int grid);
void	solve(char **mat, char **parts, int grid);
void	release_ram(char **mat, int grid);

int	ft_draw(char **parts, int grid)
{
	int		i;
	char	**mat;

	mat = malloc(sizeof(char *) * grid);
	if (mat == NULL)
		return (1);
	if (ft_heap(mat, grid) != 0)
		return (1);
	solve(mat, parts, grid);
	i = 0;
	while (i < grid)
	{
		free(mat[i]);
		i++;
	}
	if (mat)
		free(mat);
	return (0);
}

int	ft_heap(char **mat, int grid)
{
	int		i;

	i = 0;
	while (i < grid)
	{
		mat[i] = malloc(sizeof(char) * grid);
		if (mat[i] == NULL)
		{
			while (i > 0)
			{
				i--;
				free(mat[i]);
			}
			free(mat);
			return (1);
		}
		i++;
	}
	return (0);
}
