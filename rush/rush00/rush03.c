/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpanetta <rpanetta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 14:49:27 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/08 19:09:03 by rpanetta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	fcol(int col, int maxrow)
{
	if (col == 0 || col == maxrow -1)
	{
		ft_putchar('A');
	}
	else
	{
		ft_putchar('B');
	}
}

void	lcol(int row, int maxrow)
{
	if (row == 0 || row == maxrow - 1)
	{
		ft_putchar('C');
	}
	else
	{
		ft_putchar('B');
	}
}

void	space(int row, int maxrow)
{
	if (row == 0 || row == maxrow -1)
	{
		ft_putchar('B');
	}
	else
	{
		ft_putchar(' ');
	}
}

void	func(int current_column, int current_row, int x, int y)
{
	if (current_column == 0)
	{
		fcol(current_row, y);
	}
	else if (current_column == x - 1)
	{
		lcol(current_row, y);
	}
	else
	{
		space(current_row, y);
	}
}

void	rush(int x, int y)
{
	int	current_column;
	int	current_row;

	current_column = 0;
	current_row = 0;
	if (x <= 0 || y <= 0)
	{
		write(2, "Error\n", 6);
		return ;
	}
	while (current_row < y)
	{
		while (current_column < x)
		{
			func(current_column, current_row, x, y);
			current_column++;
		}
		write(1, "\n", 2);
		current_row++;
		current_column = 0;
	}
}
