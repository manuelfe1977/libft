/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_pointer_hex.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 19:12:32 by manuel            #+#    #+#             */
/*   Updated: 2025/03/19 21:28:14 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_write_pointer(char *base, unsigned long long nbr, int i)
{
	if (nbr >= 16)
	{
		i = i + ft_write_pointer(base, nbr / 16, i);
		i = i + ft_write_char(base[nbr % 16]);
	}
	if (nbr < 16)
		i = i + ft_write_char(base[nbr]);
	return (i);
}

int	ft_write_pointer_hex(void *p)
{
	unsigned long long	nbr;
	int					i;

	nbr = (unsigned long long)p;
	i = 0;
	if (nbr == 0)
		i = i + ft_write_string("(nil)");
	else
	{
		ft_write_string("0x");
		i = i + 2 + ft_write_pointer("0123456789abcdef", nbr, i);
	}
	return (i);
}
