/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:53:02 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/29 16:14:26 by mbuyukak         ###   ########.fr       */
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

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	if (n == 0)
		return (0);
	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && i < n - 1)
	{
		if (s1[i] != s2[i])
		{
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		}
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

char	*ft_strstr(char *str, char *to_find)
{
	int		i;
	int		res;

	if (!to_find[0])
		return (str);
	i = 0;
	while (str[i] && to_find[0])
	{
		if (str[i] == to_find[0])
		{
			res = ft_strncmp(&str[i], to_find, ft_strlen(to_find));
			if (!res)
			{
				return (&str[i]);
			}
		}
		i++;
	}
	return (NULL);
}

/* #include <stdio.h>

int	main(void)
{
	char	*src_str = "Welcome guys wel COME!";
	char	*my_str = "COM";

	printf("RETURN VALUE : %s\n", ft_strstr(src_str, my_str));
	return (0);
} */
