/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoubtas <ymoubtas@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:55:43 by mamehri           #+#    #+#             */
/*   Updated: 2026/11/30 16:35:12 by ymoubtas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	swap(t_list *lst)
{
	int	content;
	int	index;

	if (!lst || !lst->next)
		return ;
	content = lst->content;
	index = lst->index;
	lst->content = lst->next->content;
	lst->index = lst->next->index;
	lst->next->content = content;
	lst->next->index = index;
}

void	sa_checker(t_list *a)
{
	swap(a);
}

void	sb_checker(t_list *b)
{
	swap(b);
}

void	ss_checker(t_list *a, t_list *b)
{
	sa_checker(a);
	sb_checker(b);
}
