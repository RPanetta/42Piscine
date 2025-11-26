/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 18:44:46 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/19 16:30:06 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	c;

	i = 0;
	c = 0;
	if (to_find[i] == '\0')
	{
		return (str);
	}
	while (str[c] != '\0')
	{
		while (str[c + i] == to_find[i])
		{
			i++;
		}
		if (to_find[i] == '\0')
			return (&str[c]);
		i = 0;
		c++;
	}
	return (0);
}
// int main(void)
// {
// 	char a[] = "rocio panetta";
// 	char b[] = "pa";
// 	printf("%s", ft_strstr(a, b));
// 	return(0);
// }