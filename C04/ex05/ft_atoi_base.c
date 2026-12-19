/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:44:25 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/02 20:46:48 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	ft_is_in_base(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	ft_is_base_ok(char *base)
{
	int	rslt;
	int	i;
	int	j;

	rslt = 0;
	i = 0;
	while (base[i] && base[1] && base[i] != '+' && base[i] != '-')
	{
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		rslt = 1;
		i++;
	}
	return (rslt);
}

int	ft_is_whitespace(char *str, char *base)
{
	int		i;
	int		minus;

	if (ft_is_base_ok(base) == 0)
		return (0);
	i = 0;
	while (str[i] == ' ' || str[i] == '\n'
		|| str[i] == '\t' || str[i] == '\r'
		|| (str[i] == '\v' || str[i] == '\f'))
		i++;
	minus = 0;
	while (str[i] && (str[i] == '-' || str[i] == '+'))
	{
		if (str[i] == '-')
			minus++;
		i++;
	}
	if ((minus % 2 == 1))
		return (-1);
	return (1);
}

int	ft_convert_to_dec(char *str, char *base, int d)
{
	int		bs;
	int		i;
	int		j;
	long	number;

	bs = 0;
	while (base[bs])
	{
		bs++;
	}
	number = 0;
	i = 0;
	while (str[i])
	{
		j = 0;
		while (base[j] && base[j] != str[i])
			j++;
		number = (number * bs) + j;
		i++;
	}
	return (number * d);
}

char	*get_base_number(char *str, char *new_str, char *base)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i] == ' ' || str[i] == '\n' || str[i] == '\t'
		|| str[i] == '\r' || (str[i] == '\v' || str[i] == '\f')
		|| str[i] && (str[i] == '-' || str[i] == '+')
		|| (ft_is_in_base(str[i], base)))
	{
		if (ft_is_in_base(str[i], base))
		{
			new_str[j] = str[i];
			new_str[j + 1] = '\0';
			j++;
		}
		i++;
	}
	return (new_str);
}

int	ft_atoi_base(char *str, char *base)
{
	int		res;
	char	*new_str;

	res = ft_is_whitespace(str, base);
	new_str = malloc(sizeof(*str));
	if (!new_str)
		return (1);
	get_base_number(str, new_str, base);
	res = ft_convert_to_dec(new_str, base, res);
	free(new_str);
	return (res);
}

/* int	main(void)
{
	char	str[] = "-100";

	printf("%d\n", ft_atoi_base(str, "01"));
	return (0);
}
 */