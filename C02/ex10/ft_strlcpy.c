/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:25:48 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/26 16:51:04 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	int				i;
	unsigned int	src_lenght;

	src_lenght = 0;
	while (src[src_lenght])
	{
		src_lenght++;
	}
	i = 0;
	while (size - 1 - i && src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (src_lenght);
}

/* #include <stdio.h>

int	main(void)
{
	unsigned int	res;
	char	dest[5];
	char	src[] = "Ta lextra";

	res = ft_strlcpy(dest, src, sizeof(dest));
	printf("\nReturn Value	: %u\nDestination	: %s", res, dest);
	return (0);
}
 */