/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:25:36 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/17 19:23:17 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str;

	int (x) = 0;
	int (y) = 0;
	int (len) = ft_strlen(s1) - 1;
	while (s1[y] && ft_strchr(set, s1[y]))
		y++;
	while (len >= y && ft_strchr(set, s1[len]))
		len--;
	str = (char *)malloc(sizeof(char) * (len - y + 2));
	if (!str)
		return (NULL);
	while (y <= len)
		str[x++] = s1[y++];
	str[x] = '\0';
	return (str);
}
/*
int main (void)
{
    printf("%s\n", ft_strtrim("oxoxbonxjourxoxo", "brxo"));
}
*/
