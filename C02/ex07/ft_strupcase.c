/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:11:44 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/24 20:20:20 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] >= 'a' && str[i] <= 'z'))
		{
			str[i] -= 32;
		}
		i++;
	}
	return (str);
}

/* int	main(void)
{
	char	str[] = "seni SEVmedIgiM yalan 56asd.";
	char	*res;

	res = ft_strupcase(str);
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