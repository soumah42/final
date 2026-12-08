/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 22:41:02 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/17 20:05:45 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*t1;
	unsigned char	*t2;

	size_t (x) = 0;
	if (n == 0)
		return (0);
	t1 = (unsigned char *) s1;
	t2 = (unsigned char *) s2;
	while (x < n -1 && t1[x] == t2[x])
		x++;
	return (t1[x] - t2[x]);
}
/*
int main(void)
{
    printf("%i", ft_memcmp("abc", "abd", 2));
}
*/
