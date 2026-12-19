/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 22:07:03 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/29 16:12:38 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned int	ft_strlen(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	s_len;
	unsigned int	d_len;
	unsigned int	i;

	d_len = ft_strlen(dest);
	s_len = ft_strlen(src);
	if (size <= d_len)
	{
		return (s_len + size);
	}
	i = 0;
	while (src[i] && i < size - 1)
	{
		dest[d_len] = src[i];
		d_len++;
		i++;
	}
	dest[d_len] = '\0';
	return (d_len);
}

/*
#include <stdio.h>

int	main(void)
{
	char	my_src[] = "src string";
	char	my_dest[12] = "sadfg";

	printf("RETURN VALUE : %u\nFinal Text: %s",
	ft_strlcat(my_dest, my_src, sizeof(my_dest));
	// ft_strlcat(my_dest, my_src, 3);// exception
	return (0);
}
 */
