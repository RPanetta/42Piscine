/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 16:03:27 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/24 14:33:52 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	result;

	i = 1;
	result = 1;
	if (power < 0)
	{
		return (0);
	}
	if (power == 0 && nb == 0)
	{
		return (1);
	}
	while (i <= power)
	{
		result = result * nb;
		i++;
	}
	return (result);
}
// #include <stdio.h>
// int main(void)
// {
// 	printf("%d", ft_iterative_power(5, 3));
// 	return (0);
// }