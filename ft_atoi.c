/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:30:18 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/05 15:30:18 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int (x) = 0;
	int (n) = 1;
	long int (res) = 0;
	while (str[x] == ' ' || (str[x] >= 9 && str[x] <= 13))
		x++;
	if (str[x] == '+' || str[x] == '-')
	{
		if (str[x] == '-')
			n = n -2;
		x++;
	}
	while (str[x] >= '0' && str[x] <= '9')
	{
		res = res * 10 + (str[x] - '0');
		x++;
	}
	return (res * n);
}

/*
int main(void)
{
    char str [] = "      -++---+++---+78154oui5de894";
    printf ("%d",ft_atoi(str));
}
*/
