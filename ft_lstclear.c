/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:38:34 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 16:06:18 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*i;

	i = *lst;
	while (i != NULL)
	{
		i = i->next;
		ft_lstdelone(*lst, del);
		*lst = i;
	}
}

/*
int	main(void)
{
	t_list	*liste = NULL;
	ft_lstadd_back(&liste, ft_lstnew(ft_strdup("a")));
	ft_lstadd_back(&liste, ft_lstnew(ft_strdup("b")));

	printf("%s %s\n", (char *)liste->content, (char *)liste->next->content);
	ft_lstclear(&liste, free);
	if (liste == NULL)
		printf("C'est vide\n");
	printf("%d\n",ft_lstsize(liste));
	return (0);
}
*/