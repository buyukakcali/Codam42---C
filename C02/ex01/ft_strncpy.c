/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 18:57:11 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/25 17:25:06 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	dest_str[] = "This is the DESTINATION string.";
	char	src_str[] = "This is the SOURCE string!";
	char	*return_string;
	int		n;

	n = 0;
	while (dest_str[n])
	{
		n++;
	}
	printf("Original destination string		: %s\n", dest_str);
	return_string = ft_strncpy(dest_str, src_str, n);
	printf("After my functin, destination string	: %s\n", dest_str);
	printf("RETURNED STRING				: %s\n", return_string);
}
 */