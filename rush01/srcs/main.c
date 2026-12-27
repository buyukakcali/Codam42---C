/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 11:14:55 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 17:55:11 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int		ft_check_input(char *sdk_input);
int		ft_prepare_parts(char *input_data, char **mem, int grid);
int		ft_draw(char **parts, int grid);

int	main(int argc, char *argv[])
{
	int		i;
	int		j;
	int		result;
	int		grid;
	char	**parts;

	result = 0;
	parts = NULL;
	if (argc != 2)
	{
		write(1, "Error\n", 6);
	}
	else
	{
		result = ft_check_input(argv[1]);
		grid = result;
		if (grid > 1 && grid <= 10)
		{
			parts = (char **)malloc(grid * sizeof(char *));
			if (parts == NULL)
			{
				write(1, "No memory allocation!\n", 23);
				result = 0;
			}
			else
			{
				i = 0;
				while (i < grid)
				{
					parts[i] = (char *)malloc(grid * sizeof(char));
					if (parts[i] == NULL)
					{
						write(1, "Insufficient memory!\n", 21);
						j = 0;
						while (j < i)
						{
							free(parts[j]);
							j++;
						}
					}
					i++;
				}
				result = ft_prepare_parts(argv[1], parts, grid);
				// team mates' codes here
				ft_draw(parts, grid); //Program continues to run from here
				if (parts)
				{
					i = 0;
					while (i < grid)
					{
						free(parts[i]);printf("First, for every single row allocation is free..\n");
						i++;
					}
					free(parts);printf("Then, two dimensional pointer is free.\n");
				}
			}
		}
		else if (result == 0)
		{
			write(1, "Error\n", 6);
		}
		else
		{
			write(1, "Unknown error!\n", 16);
		}
	}
	return (0);
}
