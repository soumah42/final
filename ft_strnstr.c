/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:04:36 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/05 15:04:36 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t (y) = 0;
	size_t (x) = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (x < len && big[x])
	{
		while (x + y < len && big[x + y] == little[y] && little[y])
			y++;
		if (little[y] == '\0')
			return ((char *) &big[x]);
		y = 0;
		x++;
	}
	return (NULL);
}
