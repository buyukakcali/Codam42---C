/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_prepare_parts.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:51:00 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/30 20:26:53 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_check_parts(char **mem, int grid);

void	ft_prepare_parts(char *input_data, char **mem, int grid)
{
	int	i;

	i = 0;
	while (input_data[i])
	{
		mem[i / grid][i % grid] = input_data[i];
		i++;
	}
	if (ft_check_parts(mem, grid) == grid)
		printf("\nThis is %d X %d grid\n\n", grid, grid);
}

int	ft_check_parts(char **mem, int grid)
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < grid)
		{
			if (!(mem[i][j] - '0' + mem[i + 1][j] - '0' <= grid + 1))
			{
				write(1, "Error\n", 6);
				return (1);
			}
			j++;
		}
		i += 2;
	}
	return (grid);
}
