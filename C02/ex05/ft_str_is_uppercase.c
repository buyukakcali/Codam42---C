/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:12:00 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 20:08:07 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_uppercase(char *str)
{
	int	rslt;
	int	i;

	rslt = 1;
	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 'A' && str[i] <= 'Z'))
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
	char	str[] = "";
	int		res;

	res = ft_str_is_uppercase(str);
	if (res == 1)
	{
		printf("\nText is upper-case alphabetical OR \"\".\n"
			"It ( \"\" ) means there is only \\0 in the string!\n");
	}
	else
	{
		printf("\nText is NOT totally upper-case!\n");
	}
	return (0);
}
 */