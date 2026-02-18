/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_unsigned_number.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 19:12:44 by manuel            #+#    #+#             */
/*   Updated: 2025/03/19 21:28:35 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_write_unsigned_number(unsigned int nbr)
{
	int	n;

	n = 0;
	if (nbr > 9)
		n = n + ft_write_unsigned_number(nbr / 10);
	return (n = n + ft_write_char(nbr % 10 + '0'));
}
