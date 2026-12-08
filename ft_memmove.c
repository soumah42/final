/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 13:06:14 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 13:56:23 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t count)
{
	unsigned char	*tmp_s;
	unsigned char	*tmp_d;

	tmp_s = (unsigned char *)src;
	tmp_d = (unsigned char *)dest;
	if (tmp_d < tmp_s)
	{
		while (count > 0)
		{
			*tmp_d++ = *tmp_s++;
			count--;
		}
	}
	else
	{
		while (count > 0)
		{
			tmp_d[count - 1] = tmp_s[count - 1];
			count--;
		}
	}
	return (dest);
}

/*
int main(int ac, char **av)
{
    ft_memmove(av[1], av[2], 3);
    printf("%s", av[1]);
}
*/
