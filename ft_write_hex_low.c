/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_hex_low.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 19:12:11 by manuel            #+#    #+#             */
/*   Updated: 2025/03/19 21:28:25 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_write_hex_low(int number)
{
	unsigned int	nbr;

	nbr = number;
	return (ft_write_hex("0123456789abcdef", nbr, 0));
}
