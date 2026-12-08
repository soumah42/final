/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:53:32 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/17 19:52:17 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	int (x) = 0;
	if ((char)c == '\0')
		return ((char *)&str[ft_strlen(str)]);
	while (str[x])
	{
		if (str[x] == (char)c)
			return ((char *)&str[x]);
		x++;
	}
	return (NULL);
}
/*
int main(void)
{
    printf("%s", ft_strchr("comment ca va", 't'));
}
*/
