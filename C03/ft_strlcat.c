/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 17:17:54 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/19 10:54:57 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	c;
	unsigned int	h;

	i = 0;
	c = 0;
	h = i;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (src[c] != '\0')
	{
		c++;
	}
	if (size <= i)
		return (size + c++);
	while (src[c] != '\0' && h < size -1)
	{
		dest[h] = src[c];
		h++;
		c++;
	}
	return (i + c);
}
// int main(void)
// {
// 	char a[] = "this is my house";
// 	char b[20] = "this is my car";
// 	printf("%d",  ft_strlcat(b, a, 20));
// }