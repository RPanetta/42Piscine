/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luwolter <luwolter@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 14:49:27 by rpanetta          #+#    #+#             */
/*   Updated: 2025/06/08 20:52:45 by luwolter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	fcol( int col, int maxcol)
{
	if (col == 0 || col == maxcol -1)
	{
		ft_putchar('A');
	}
	else
	{
		ft_putchar('B');
	}
}

void	lcol(int col, int maxcol)
{
	if (col == 0 || col == maxcol -1)
	{
		ft_putchar('C');
	}
	else
	{
		ft_putchar('B');
	}
}

void	space(int col, int maxcol)
{
	if (col == 0 || col == maxcol -1)
	{
		ft_putchar('B');
	}
	else
	{
		ft_putchar(' ');
	}
}

void	func(int row, int col, int x, int y)
{
	if (row == 0)
	{
		fcol(col, x);
	}
	else if (row == y -1)
	{
		lcol(col, x);
	}
	else
	{
		space(col, x);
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
	}
	else
	{
		while (current_row < y)
		{
			while (current_column < x)
			{
				func(current_row, current_column, x, y);
				current_column++;
			}
			write(1, "\n", 2);
			current_row++;
			current_column = 0;
		}
	}
}
