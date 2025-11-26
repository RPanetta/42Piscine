/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 14:10:11 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/26 10:57:41 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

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

int	ft_get_total_length(int size, char **strs, char *sep)
{
	int	i;
	int	total;

	total = 0;
	i = 0;
	while (i < size)
	{
		total = total + ft_strlen(strs[i]);
		i++;
	}
	total = total + ft_strlen(sep) * (size - 1);
	return (total);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		position;
	int		j;
	char	*result;
	int		total_len;

	i = 0;
	position = 0;
	j = 0;
	if (size == 0)
	{
		result = malloc(1);
		if (result == NULL)
			return (NULL);
		else
		{
			result[0] = '\0';
			return (result);
		}
	}
	total_len = ft_get_total_length(size, strs, sep);
	result = malloc(total_len + 1);
	if (result == NULL)
		return (NULL);
	else
	{
		while (i < size)
		{
			while (strs[i][j] != '\0')
			{
				result[position] = strs[i][j];
				position++;
				j++;
			}
			if (i < size - 1)
			{
				j = 0;
				while (sep[j] != '\0')
				{
					result[position] = sep[j];
					position++;
					j++;
				}
			}
			i++;
		}
		return (result);
	}
}

// #include <stdio.h>
// int main(void)
// {
//     char *a[] = {"hello", "im", "rocio"};
//     char *b = ft_strjoin(3, a, "-");
//     printf("%s", b);
//     free(b);
//     return (0);
// }
