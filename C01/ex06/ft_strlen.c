/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*    ft_strlen.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 20:20:41 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/11/19 12:55:53 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

/* int	main(void)
{
	char	*my_string;
	int		char_count;

	my_string = "This is a test string.";
	char_count = 0;
	char_count = ft_strlen(my_string);
	printf("There is/are %d character/s in your string!\n", char_count);
}
 */
