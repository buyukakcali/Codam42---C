/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:24:00 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/03 15:13:14 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	unsigned int	i;
	int				diff;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0')
	{
		if (s1[i] != s2[i])
		{
			diff = (unsigned char)s1[i] - (unsigned char)s2[i];
			return (diff);
		}
		i++;
	}
	diff = (unsigned char)s1[i] - (unsigned char)s2[i];
	return (diff);
}

char	**ft_carry_argv(char **argu)
{
	int		i;
	int		j;
	char	*swap;

	i = 1;
	while (argu[i])
	{
		j = i + 1;
		while (argu[j])
		{
			if (ft_strcmp(argu[j], argu[i]) < 0)
			{
				swap = argu[i];
				argu[i] = argu[j];
				argu[j] = swap;
			}
			j++;
		}
		i++;
	}
	return (argu);
}

int	main(int argc, char **argv)
{
	int		i;
	int		j;
	char	**new;

	if (argc < 1)
		return (0);
	new = ft_carry_argv(argv);
	i = 1;
	while (new[i])
	{
		j = 0;
		while (new[i][j])
		{
			write(1, &new[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
