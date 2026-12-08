/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:07:36 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 13:51:05 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t count)
{
	unsigned char	*tmp_s;
	unsigned char	*tmp_d;

	if (!dest && !src)
		return (NULL);
	tmp_s = (unsigned char *)src;
	tmp_d = (unsigned char *)dest;
	while (count > 0)
	{
		*tmp_d++ = *tmp_s++;
		count--;
	}
	return (dest);
}
