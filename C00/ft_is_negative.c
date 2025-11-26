/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 10:49:34 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/09 14:42:31 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n)
{
	char	c;
	char	p;

	c = 'N';
	p = 'P';
	if (n < 0)
	{
		write (1, &c, 1);
	}
	else
	{
		write (1, &p, 1);
	}
}
/*
int main (void)
{
	ft_is_negative(0);
	return(0);
}*/