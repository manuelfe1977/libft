/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 19:12:38 by manuel            #+#    #+#             */
/*   Updated: 2025/03/19 21:28:32 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_write_string(char *str)
{
	int	i;

	i = 0;
	if (!str)
		str = "(null)";
	while (str && *str != '\0')
	{
		i = i + ft_write_char(*str);
		str++;
	}
	return (i);
}
