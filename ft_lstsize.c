/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:23:34 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 15:02:05 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*i;

	int (x) = 0;
	i = lst;
	while (i != NULL)
	{
		i = i->next;
		x++;
	}
	return (x);
}

/*

int	main(void)
{
	t_list	*liste;

	liste = NULL;
	printf("%d\n", ft_lstsize(liste));
	ft_lstadd_front(&liste, ft_lstnew("c"));
	ft_lstadd_front(&liste, ft_lstnew("b"));
	ft_lstadd_front(&liste, ft_lstnew("a"));
	printf("%d\n", ft_lstsize(liste));
}*/
