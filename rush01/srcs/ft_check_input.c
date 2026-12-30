/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:01:05 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/30 20:09:37 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		ft_strlen(const char *str);
int		ft_is_square(int s_len);

int	ft_check_input(char *sdk_input)
{
	int	i;
	int	inpt_grid;

	inpt_grid = ft_strlen(sdk_input) / 4;
	if (inpt_grid < 3 || inpt_grid > 9 || ft_strlen(sdk_input) % 4 != 0)
		return (0);
	i = 0;
	while (sdk_input[i])
	{
		if (!(sdk_input[i] - 48 > 0 && sdk_input[i] - 48 <= inpt_grid))
			return (0);
		i++;
	}
	return (inpt_grid);
}
