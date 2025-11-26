/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 10:06:45 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/11 10:39:40 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	valuea;
	int	valueb;

	valuea = *a;
	valueb = *b;
	*a = valuea / valueb;
	*b = valuea % valueb;
}
/*
int main (void)
{
	int a;
	int b;

	a = 10;
	b = 2;
	
	ft_ultimate_div_mod(&a , &b);
	printf("%d\n" , a);
	printf("%d" , b);
}*/