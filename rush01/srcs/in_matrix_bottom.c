/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   in_matrix_bottom.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:32:52 by dvan-der          #+#    #+#             */
/*   Updated: 2026/11/23 15:03:54 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	in_matrix_bottom(char mat[5][5], char arr[5])
{
	// int	value[] = {1, 2, 3, 2};
	int	sep;

	sep = 0;
	while (sep < 4)
	{
		if (arr[sep] == 4)
		{
			mat[3][sep] = '1';
			mat[2][sep] = '2';
			mat[1][sep] = '3';
			mat[0][sep] = '4';
		}
		if (arr[sep] == 1)
		{
			mat[3][sep] = '4';
		}
		sep++;
	}
}
