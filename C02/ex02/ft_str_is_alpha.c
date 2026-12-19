/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 19:16:23 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 19:04:18 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_alpha(char *str)
{
	int	rslt;
	int	i;
	int	e1;
	int	e2;

	rslt = 1;
	i = 0;
	while (str[i])
	{
		e1 = (str[i] >= 'A' && str[i] <= 'Z' );
		e2 = (str[i] >= 'a' && str[i] <= 'z' );
		if (!(e1 || e2))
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

	res = ft_str_is_alpha(str);
	if (res == 1)
	{
		printf("\nText is alphabetical OR \"\".\n"
		"It ( \"\" ) means there is only \\0 in the string!\n");
	}
	else
	{
		printf("\nText contains non-alphabetical character!\n");
	}
	return (0);
}
 */