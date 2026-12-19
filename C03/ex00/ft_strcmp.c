/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 18:42:58 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/29 16:16:11 by mbuyukak         ###   ########.fr       */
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

/* #include <stdio.h>

int	main(int argc, char **argv)
{
	size_t	res;

	if (argc == 3)
	{
		res = ft_strcmp(argv[1], argv[2]);
		printf("Result	: %zu\n", res);
	}
	else if (argc == 4)
	{
		// res = ft_strncmp(argv[1], argv[2], 5);
		printf("Result	: %zu\n", res);
	}	
	else
	{
		printf("Less or more argument!\n");
	}
	return (0);
}
 */