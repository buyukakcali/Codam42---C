/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_prepare_parts.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:51:00 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/31 03:04:07 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_check_parts(char **mem, int grid);

int	ft_prepare_parts(const char *input_data, char **mem, int grid)
{
	int	i;
	int	result;

	i = 0;
	while (input_data[i])
	{
		mem[i / grid][i % grid] = input_data[i];
		i++;
	}
	result = ft_check_parts(mem, grid);
	if (!result)
		printf("\nThis is %d X %d grid\n\n", grid, grid);
	return (result);
}

int	ft_check_parts(char **mem, int grid)
{
	int	i;
	int	j;
	int	sum;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < grid)
		{
			sum = (mem[i][j] - '0') + (mem[i + 1][j] - '0');
			if (sum > grid + 1 || sum < 3)
			{
				write(1, "Error\n", 6);
				return (1);
			}
			j++;
		}
		i += 2;
	}
	return (0);
}
