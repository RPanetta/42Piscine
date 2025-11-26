/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luwolter <luwolter@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 22:06:06 by luwolter          #+#    #+#             */
/*   Updated: 2025/06/08 23:34:19 by luwolter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	rowone( int row, int col, int x)
{
	if (row == 0)
	{
		ft_putchar('/');
		while (col < x -2)
		{
			ft_putchar('*');
			col++;
		}
		ft_putchar('\\');
		ft_putchar('\n');
		row++;
	}
}

void	betwrow(int row, int col, int x, int y)
{
	ft_putchar('*');
	if (row > 0 || row < y -2)
	{
		while (col < x -2)
		{
			ft_putchar(' ');
			col++;
		}
		ft_putchar('*');
		ft_putchar('\n');
	}
	row++;
}

void	rowthree(int row, int col, int x, int y)
{
	ft_putchar('\\');
	if (row < y -2)
	{
		while (col < x -2)
		{
			ft_putchar('*');
			col++;
		}
		ft_putchar('/');
		ft_putchar('\n');
		row++;
	}
}

void	rush(int x, int y)
{
	int	col;
	int	row;

	col = 0;
	row = 0;
	if (x <= 0 || y <= 0)
	{
		write(2, "Error!\n", 7);
	}
	else if (row == 0 || row < y -2)
	{
		rowone(row, col, x);
		betwrow(row, col, x, y);
		rowthree(row, col, x, y);
	}
}
