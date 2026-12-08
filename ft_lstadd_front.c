/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 17:20:33 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 15:24:57 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}

/*
int	main(void)
{
	t_list	*liste;
	t_list	*i;

	liste = NULL;
	ft_lstadd_front(&liste, ft_lstnew("c"));
	ft_lstadd_front(&liste, ft_lstnew("b"));
	ft_lstadd_front(&liste, ft_lstnew("a"));

	i = liste;
	while (i != NULL)
	{
		printf("%s ", (char *)i->content);
		i = i->next;
	}
	printf("\n");
	return (0);
}
*/