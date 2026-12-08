/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 20:41:09 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 14:54:53 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int (x) = 0;
	int (y) = -1;
	if ((char)c == '\0')
		return ((char *)&str[ft_strlen(str)]);
	while (str[x])
	{
		if (str[x] == (char)c)
			y = x;
		x++;
	}
	if (y != -1)
		return ((char *)&str[y]);
	else
		return (NULL);
}
/*
int main(void)
{
    printf("%s", ft_strrchr("comment ca va", 'm'));
}
*/