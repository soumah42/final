/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 21:03:24 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/17 19:49:03 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *str, int c, size_t count)
{
	unsigned char	*tmp;

	size_t (x) = 0;
	tmp = (unsigned char *) str;
	while (x < count)
	{
		if (tmp[x] == (unsigned char)c)
			return (&tmp[x]);
		x++;
	}
	return (NULL);
}
/*
int main(void)
{
    printf("%s",ft_memchr("bnojour",'j',9));
}
*/
