/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:35:41 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/23 19:52:56 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_numeric(char *str)
{
	int	i;
	int	rslt;

	i = 0;
	rslt = 1;
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
		{
			rslt = 0;
		}
		i++;
	}
	return (rslt);
}
/* 
#include <stdio.h>
#include <string.h> 

int	main(void)
{
	char	str[] = "";
	int		res;

	res = ft_str_is_numeric(str);
	if (res == 1)
	{
		printf("\nText is numerical OR ''.\n
		It ( '' ) means there is only \\0 in the string!\n");
	}
	else
	{
		printf("\nText contains non-numerical character/s!\n");
	}
	return (0);
}
 */