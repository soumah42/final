/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:02:31 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 15:37:14 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (*lst == NULL)
		*lst = new;
	else
		ft_lstlast(*lst)->next = new;
}

/*
int	main(void)
{
	t_list	a = {"a", NULL}, b = {"b", NULL};
	t_list	*liste = NULL;

	ft_lstadd_back(&liste, &a);
	ft_lstadd_back(&liste, &b);
	printf("%s %s\n", (char *)liste->content, (char *)liste->next->content);
}
*/
