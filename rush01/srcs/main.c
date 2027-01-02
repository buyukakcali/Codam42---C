/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 11:14:55 by mbuyukak          #+#    #+#             */
/*   Updated: 2027/01/02 03:51:17 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int		ft_strlen(const char *str);
void	ft_zip_data(const char *str, char *zipped_str);
int		ft_check_input(const char *sdk_input);
int		ft_prepare_parts(const char *input_data, char **mem, int grid);
int		ft_draw(char **parts, int grid);

int	main(int argc, char *argv[])
{
	int		i;
	int		grid;
	char	*zipped_input;
	char	**parts;

	zipped_input = NULL;
	parts = NULL;
	if (argc != 2)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	zipped_input = malloc((ft_strlen(argv[1]) + 1) * sizeof(char));
	if (zipped_input == NULL)
	{
		write(1, "No memory allocation!\n", 22);
		return (1);
	}
	ft_zip_data(zipped_input, argv[1]);
	grid = ft_check_input(zipped_input);
	if (grid < 3 || grid > 9)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	parts = (char **)malloc(4 * sizeof(char *));
	if (parts == NULL)
	{
		write(1, "No memory allocation!\n", 23);
		return (1);
	}
	else
	{
		i = 0;
		while (i < 4)
		{
			parts[i] = malloc(grid * sizeof(char));
			if (parts[i] == NULL)
			{
				write(1, "Insufficient memory!\n", 21);
				while (i > 0)
				{
					i--;
					free(parts[i]);
				}
				return (1);
			}
			i++;
		}
		if (ft_prepare_parts(zipped_input, parts, grid) == 0)
			if (ft_draw(parts, grid))
			{
				write(1, "Error\n",6);
			} //Program continues to run from here
		if (zipped_input)
			free(zipped_input);
		if (parts)
		{
			i = 0;
			while (i < grid)
			{
				free(parts[i]); //printf("First, for every single row allocation is free..\n");
				i++;
			}
			free(parts); // printf("Then, two dimensional pointer is free.\n");
		}
	}
	return (0);
}
