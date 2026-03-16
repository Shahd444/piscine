/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sshawish <sshawish@student.42amman.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/08 20:28:59 by sshawish          #+#    #+#             */
/*   Updated: 2024/05/12 18:09:09 by sshawish         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

int	ft_atoi(char *str)
{
	int	checkminus;
	int	number;

	checkminus = 0;
	number = 0;
	while ((*str >= 9 && *str <= 13) || *str == 32)
	{
		str++;
	}
	while (*str == '-' || *str == '+')
	{
		if (*(str++) == '-')
			checkminus++;
	}
	while (*str >= 48 && *str <= 57)
	{
		number = number * 10;
		number += *(str++) - 48;
	}
	if (checkminus % 2)
		return (number * -1);
	else
		return (number);
}
