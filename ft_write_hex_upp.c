/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_hex_upp.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 19:12:17 by manuel            #+#    #+#             */
/*   Updated: 2025/03/19 21:28:22 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_write_hex_upp(int number)
{
	unsigned long long	nbr;

	nbr = number;
	return (ft_write_hex("0123456789ABCDEF", nbr, 0));
}
