/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:21:47 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 20:23:50 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] >= 'A' && str[i] <= 'Z'))
		{
			str[i] += 32;
		}
		i++;
	}
	return (str);
}

/* int	main(void)
{
	char	str[] = "seni SEVmedIgiM yalan 56asd.";
	char	*res;

	res = ft_strlowcase(str);
	if (res)
	{
		printf("\n%s\n", res);
	}
	else
	{
		printf("\nNothing for you!\n");
	}
	return (0);
}
 */