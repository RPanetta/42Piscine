/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 11:25:48 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/25 13:04:27 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	size;

	i = 0;
	size = max - min;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = malloc(sizeof(int) * (max - min));
	if (range == NULL)
	{
		return (-1);
	}
	else
	{
		while (min < max)
		{
			(*range)[i] = min;
			i++;
			min++;
		}
		return (size);
	}
}
// #include <stdio.h>
// int main(void)
// {
// 	int *arr;
// 	printf("%d ",ft_ultimate_range(&arr, 3, 7));
// 	return (0);
// }
