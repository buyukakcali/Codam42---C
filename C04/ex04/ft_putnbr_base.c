/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuyukak <mbuyukak@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:46:11 by mbuyukak          #+#    #+#             */
/*   Updated: 2026/12/02 21:35:26 by mbuyukak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	convert_to_base(int nbr, const char *base, int bs)
{
	long	l_nbr;

	l_nbr = (long)nbr;
	if (l_nbr < 0)
	{
		write(1, "-", 1);
		l_nbr *= -1;
	}
	if (l_nbr > bs - 1)
		convert_to_base(l_nbr / bs, base, bs);
	write(1, &base[l_nbr % bs], 1);
}

int	ft_is_base_ok(char *base)
{
	int	i;
	int	bs;

	bs = -1;
	if (base[0] && base[1])
	{
		i = 0;
		while (base[i])
		{
			if (base[i] != '+' && base[i] != '-')
				bs = i;
			else
				return (-1);
			i++;
		}
	}
	return (bs);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int	bs;
	int	i;
	int	j;

	bs = ft_is_base_ok(base);
	i = 0;
	while (base[i])
	{
		j = i + 1;
		while (base[j])
		{
			if (base[j] == base[i])
				bs = -1;
			j++;
		}
		i++;
	}
	if (bs != -1)
		convert_to_base(nbr, base, bs + 1);
}

/* int	main(void)
{
	ft_putnbr_base(-12, "01");
	// ft_putnbr_base(-2147483648, "01");
}
 */