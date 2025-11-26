/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luwolter <luwolter@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 22:06:06 by luwolter          #+#    #+#             */
/*   Updated: 2025/06/08 23:25:53 by luwolter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	rowone( int row, int col, int x)
{
	if (row == 0)
	{
		ft_putchar('A');
		while (col < x -2)
		{
			ft_putchar('B');
			col++;
		}
		ft_putchar('C');
		ft_putchar('\n');
		row++;
	}
}

void	betwrow(int row, int col, int x, int y)
{
	ft_putchar('B');
	if (row > 0 || row < y -2)
	{
		while (col < x -2)
		{
			ft_putchar(' ');
			col++;
		}
		ft_putchar('B');
		ft_putchar('\n');
	}
	row++;
}

void	rowthree(int row, int col, int x, int y)
{
	ft_putchar('C');
	if (row < y -2)
	{
		while (col < x -2)
		{
			ft_putchar('B');
			col++;
		}
		ft_putchar('A');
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
