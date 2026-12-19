/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:26:29 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/26 17:30:22 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_printable(char *str)
{
	int	rslt;
	int	i;

	rslt = 1;
	i = 0;
	while (str[i])
	{
		if (!(str[i] >= ' ' && str[i] <= '~'))
		{
			rslt = 0;
		}
		i++;
	}
	return (rslt);
}

/*
int	ft_str_is_printable(char *str)
{
	int	rslt;
	int	i;

	rslt = 1;
	i = 0;
	while (str[i])
	{
		if (!(str[i] >= '!' && str[i] <= '~'))
		{
			rslt = 0;
		}
		if (str[i] == ' ')
		{
			rslt = 1;
		}
		i++;
	}
	return (rslt);
}
*/
/* 
#include <stdio.h>
#include <string.h> 
int	main(void)
{
	char	str[] = "dfg l";
	int		res;

	res = ft_str_is_printable(str);
	if (res == 1)
	{
		printf("\nText is printable OR \"\".\n"
			"It ( \"\" ) means there is only \\0 in the string!\n");
	}
	else
	{
		printf("\nText contains non-printable charackter!\n");
	}
	return (0);
}
 */