/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 20:51:07 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 14:46:49 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t (x) = 0;
	if (n == 0)
		return (0);
	while (x < n -1 && s1[x] == s2[x] && s1[x] && s2[x])
		x++;
	return ((unsigned char)s1[x] - (unsigned char)s2[x]);
}
