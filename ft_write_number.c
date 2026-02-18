/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_number.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 19:12:27 by manuel            #+#    #+#             */
/*   Updated: 2025/03/19 21:28:16 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_write_number(int n)
{
	unsigned int	i;

	i = 0;
	if (n == -2147483648)
	{
		i = ft_write_string("-2147483648");
		return (i);
	}
	if (n < 0)
	{
		i = i + ft_write_char('-');
		n = n * -1;
	}
	if (n > 9)
	{
		i = i + ft_write_number(n / 10);
		i = i + ft_write_char(n % 10 + '0');
	}
	else
		i = i + ft_write_char(n + '0');
	return (i);
}
