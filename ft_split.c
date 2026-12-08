/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 01:03:01 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 14:17:10 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_word(char const *s, char c)
{
	int	x;
	int	count;

	x = 0;
	count = 0;
	while (s[x])
	{
		if (s[x] != c && (x == 0 || s[x - 1] == c))
			count++;
		x++;
	}
	return (count);
}

static int	len_word(char const *s, char c)
{
	int	x;

	x = 0;
	while (s[x] && s[x] != c)
		x++;
	return (x);
}

static char	**super_free(char **cpy, int y)
{
	while (y > 0)
	{
		y--;
		free(cpy[y]);
	}
	free(cpy);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**cpy;
	int		x;

	int (y) = 0;
	int (z) = 0;
	int (words) = count_word(s, c);
	cpy = (char **)malloc(sizeof(char *) * (words + 1));
	if (!cpy)
		return (NULL);
	while (y < words)
	{
		while (s[z] && s[z] == c)
			z++;
		cpy[y] = (char *)malloc(sizeof(char) * (len_word(&s[z], c) + 1));
		if (!cpy[y])
			return (super_free(cpy, y));
		x = 0;
		while (s[z] && s[z] != c)
			cpy[y][x++] = s[z++];
		cpy[y][x] = '\0';
		y++;
	}
	cpy[y] = NULL;
	return (cpy);
}

/*
int	main(int ac, char **av)
{
	(void) ac;
	int	x = 0;
	int	y = 0;
	char	**oe;

	oe = ft_split(av[1], ' ');
	while (oe[y] != NULL)
	{
		x = 0;
		while(oe[y][x])
			x++;
		write(1, oe[y], x);
		write(1, "\n", 1);
		y++;
	}
	return (0);
}
*/
