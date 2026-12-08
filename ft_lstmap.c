/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 20:17:07 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 16:24:27 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*x;
	t_list	*i;
	t_list	*cpy;
	void	*contenu;

	i = lst;
	x = NULL;
	while (i != NULL)
	{
		contenu = f(i->content);
		cpy = ft_lstnew(contenu);
		if (!cpy)
		{
			ft_lstclear(&x, del);
			del(contenu);
			return (NULL);
		}
		ft_lstadd_back(&x, cpy);
		i = i->next;
	}
	return (x);
}

/*
void	*ft_oki(void *c)
{
	(void)c;
	return (ft_strdup("oki"));
}

int	main(void)
{
	t_list	*l;
	t_list	*n;

	l = ft_lstnew("a");
	ft_lstadd_front(&l, ft_lstnew("b"));
	n = ft_lstmap(l, ft_oki, free);
	printf("%s\n", (char *)n->content);
	printf("%s\n", (char *)n->next->content);
}
*/