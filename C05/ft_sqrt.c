/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 18:19:56 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/24 18:29:47 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb <= 0)
	{
		return (0);
	}
	if (nb == 2)
	{
		return (0);
	}
	while (i <= nb)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (nb);
}
// #include <stdio.h>
// int main(void)
// {
// 	printf ("%d", ft_sqrt(9));
// 	return (0);
// }