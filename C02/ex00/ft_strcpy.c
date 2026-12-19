/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 11:29:01 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/26 12:19:56 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

/* #include <stdio.h>
#include <string.h>
int	main(void)
{
	char	dest_str[] = "This is the DESTINATION string.";
	char	src_str[] = "This is the SOURCE string!";
	char	*return_string;

	printf("Original destination string		: %s\n", dest_str);
	return_string = ft_strcpy(dest_str, src_str);
	printf("After my functin, destination string	: %s\n", dest_str);
	printf("RETURNED STRING				: %s\n", return_string);
}
 */