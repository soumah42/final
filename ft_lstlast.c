/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:42:40 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/13 18:42:40 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*i;

	i = lst;
	while (i != NULL)
	{
		if (i->next == NULL)
			return (i);
		i = i->next;
	}
	return (lst);
}

/*
int	main(void)
{
	t_list	c = {"c", NULL};
	t_list	b = {"b", &c};
	t_list	a = {"a", &b};      // a → b → c

	printf("%s\n", (char *)ft_lstlast(&a)->content);   // c
	printf("%s\n", (char *)ft_lstlast(&c)->content);   // c (un seul maillon)
	printf("%p\n", (void *)ft_lstlast(NULL));           // 0 (liste vide)
}
*/
