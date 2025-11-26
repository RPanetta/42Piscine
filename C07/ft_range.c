/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 10:43:02 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/25 11:21:54 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*range;

	i = 0;
	if (min >= max)
	{
		return (NULL);
	}
	range = malloc (sizeof(int) * (max - min));
	if (range == NULL)
	{
		return (NULL);
	}
	else
	{
		while (min < max)
		{
			range[i] = min;
			i++;
			min++;
		}
		return (range);
	}
}
// #include <stdio.h>
// int main(void)
// {
// 	int min = 3;
// 	int max = 7;
// 	int *a;
// 	a = ft_range(min, max);
// 	printf("%d\n", a[0]);
// 	printf("%d\n", a[1]);
// 	printf("%d\n", a[2]);
// 	printf("%d\n", a[3]);
// 	printf("%d\n", a[4]);
// 	return(0);
// }