/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:01:05 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 16:18:41 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_zip_data(char *str);
int		ft_strlen(const char *str);
int		ft_is_square(int s_len);

int	ft_check_input(char *sdk_input)
{
	int	rslt;
	int	i;
	int	inpt_grid;

	ft_zip_data(sdk_input);
	rslt = 0;
	inpt_grid = ft_is_square(ft_strlen(sdk_input));
	i = 0;
	while (sdk_input[i])
	{
		if (sdk_input[i] - 48 > 0 && sdk_input[i] - 48 <= inpt_grid)
		{
			rslt = inpt_grid;
		}
		i++;
	}
	return (rslt);
}
