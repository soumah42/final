/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:02:17 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 16:25:32 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *pointer, size_t count)
{
	size_t	x;
	char	*str;

	str = pointer;
	x = 0;
	while (x < count)
	{
		str[x] = 0;
		x++;
	}
}

/*
int main(int ac, char **av)
{
    ft_bzero(av[1], 'b', 3);
    printf("%s", av[1]);
}
*/
