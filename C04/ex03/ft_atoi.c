/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:02:14 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/02 14:54:06 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	ft_is_whitespace(char c)
{
	if ((c == ' ' || c == '\n'
			|| c == '\t' || c == '\r'
			|| c == '\v' || c == '\f'))
		return (1);
	return (0);
}

int	ft_atoi(char *str)
{
	int	i;
	int	minus;
	int	number;

	minus = 0;
	number = 0;
	i = 0;
	while (str[i] && ft_is_whitespace(str[i]))
		i++;
	while (str[i] && (str[i] == '-' || str[i] == '+'))
	{
		if (str[i] == '-')
			minus++;
		i++;
	}
	while (str[i] && (str[i] >= '0' && str[i] <= '9'))
	{
		number = number * 10 + str[i] - '0';
		i++;
	}
	if ((minus % 2 == 1))
		return (number * -1);
	return (number);
}

/* int	main(void)
{
	char	str[] = " ---+--+1234ab567";

	printf("%d\n", ft_atoi(str));
	return (0);
}
 */