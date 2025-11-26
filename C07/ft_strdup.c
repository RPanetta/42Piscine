/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 09:51:11 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/25 17:05:11 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <string.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strdup(char *src)
{
	int		i;
	char	*copy;

	i = 0;
	copy = malloc (sizeof(char) * (ft_strlen(src) + 1));
	if (copy == NULL)
	{
		return (NULL);
	}
	else
	{
		while ((src[i] != '\0'))
		{
			copy[i] = src[i];
			i++;
		}
	}
	copy[i] = '\0';
	return (copy);
}
// #include <stdio.h>
// int main(void)
// {
// 	char a[] = "hello";
// 	printf("%s", ft_strdup(a));
// 	return(0);
// }