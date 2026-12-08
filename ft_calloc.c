/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ousoumah <ousoumah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 16:22:02 by ousoumah          #+#    #+#             */
/*   Updated: 2026/11/21 16:30:35 by ousoumah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	mem;

	mem = nmemb * size;
	if (nmemb != 0 && mem / nmemb != size)
		return (NULL);
	ptr = malloc(mem);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, nmemb * size);
	return (ptr);
}

/*
int main()
{
    int * p = ft_calloc(20,sizeof(int));
    if(NULL != p) {
        int I;
        for(I = 0; I < 20; I++) {
            p[I] = 1000-(I * 10);
        }
        printf("Valeur p[15] = %i\n",p[15]);
        free(p);
    } else {
        printf("Impossible d'allouer de la mémoire dynamiquement !\n");
    }
    return 0;
}
*/
