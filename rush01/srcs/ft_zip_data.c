/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_zip_data.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:14:16 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/31 00:58:45 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_zip_data(char *zipped_str, const char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i])
	{
		if (str[i] != ' ')
		{
			zipped_str[j] = str[i];
			j++;
		}
		i++;
	}
	zipped_str[j] = '\0';
}
