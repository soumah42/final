/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 17:31:19 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 16:29:34 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t (x) = ft_strlen(dst);
	size_t (y) = 0;
	if (size <= ft_strlen(dst))
		return (size + ft_strlen(src));
	while (x + y < size - 1 && src[y])
	{
		dst[x + y] = src[y];
		y++;
	}
	dst[x + y] = '\0';
	return (x + ft_strlen(src));
}

/*
int main (int ac, char **av)
{
    char    str[] = "yesss";
    printf("%zu\n", ft_strlcat(str,"adawwedawe", 4));
    printf("%s", str);
}
*/
