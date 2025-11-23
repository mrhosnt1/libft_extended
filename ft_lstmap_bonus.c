/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 14:13:41 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/16 00:43:25 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * Itera la lista 'lst' y aplica la funcion 'f' al contenido de cada nodo.
 * Crea una lista resultante de la aplicacion correcta y sucesiva de la
 * funcion 'f' sobre cada nodo. La funcion 'del' se utiliza para eliminar
 * el contenido de un nodo, si hace falta.
 * Devuelve la nueva lista generada o NULL si falla la reserva de memoria.
*/

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*elem;

	new_lst = NULL;
	while (lst)
	{
		elem = ft_lstnew(f(lst -> content));
		if (!elem)
		{
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, elem);
		lst = lst -> next;
	}
	return (new_lst);
}
