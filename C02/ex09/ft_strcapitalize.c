/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:24:39 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/26 18:50:31 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_strlowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] >= 'A' && str[i] <= 'Z'))
			str[i] += 32;
		i++;
	}
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	ft_strlowercase(str);
	if (str[0] >= 'a' && str[0] <= 'z')
		str[0] -= 32;
	i = 0;
	while (str[i])
	{
		if ((str[i + 1] >= 'a' && str[i + 1] <= 'z')
			&& !((str[i] >= '0' && str[i] <= '9')
				|| (str[i] >= 'a' && str[i] <= 'z')
				|| (str[i] >= 'A' && str[i] <= 'Z')))
		{
			str[i + 1] -= 32;
		}
		i++;
	}
	return (str);
}

/* #include <stdio.h>

int	main(void)
{
	char	str[] = "hi, how aRe you? 42words forty-two 42Words; fifty+and+on e";
	char	*res;

	res = ft_strcapitalize(str);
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