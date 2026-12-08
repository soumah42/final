/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:55:03 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 14:04:18 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *pointer, int value, size_t count)
{
	size_t			x;
	unsigned char	*str;

	str = (unsigned char *)pointer;
	x = 0;
	while (x < count)
	{
		str[x] = value;
		x++;
	}
	return (pointer);
}

/*
int main(void)
{
    char	str[] = "ouiiiiii";
    printf("%s", ft_memset(str, 'b', 3));
}
*/
