/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:55:46 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 19:10:20 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_lowercase(char *str)
{
	int	rslt;
	int	i;

	rslt = 1;
	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
		{
			rslt = 0;
		}
		i++;
	}
	return (rslt);
}

/* #include <stdio.h>
#include <string.h> 

int	main(void)
{
	char	str[] = "dsfgjk";
	int		res;

	res = ft_str_is_lowercase(str);
	if (res == 1)
	{
		printf("\nText is lower-case alphabetical OR \"\".\n"
			"It ( \"\" ) means there is only \\0 in the string!\n");
	}
	else
	{
		printf("\nText is NOT totally lower-case!\n");
	}
	return (0);
}
 */