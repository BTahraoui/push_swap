/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:31:44 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/30 10:48:04 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
// Converts a string to a long integer, handling optional sign and overflow.
long	ft_atoi(char *str)
{
	int		i;
	int		sign;
	long	result;
	long	limit;

	i = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	result = 0;
	limit = 2147483647L;
	if (sign == -1)
		limit++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		if (result > (limit - (str[i] - '0')) / 10)
			return (INVALID_NUMBER);
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * sign);
}
