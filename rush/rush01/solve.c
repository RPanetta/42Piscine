/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 00:00:10 by marvin            #+#    #+#             */
/*   Updated: 2025/06/15 00:00:10 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void set_col_up(char solution[4][4], int col, int clue) 
{
    if (clue == 1)
    {
        solution[0][col] = '4';
    }
    else if (clue == 4) 
    {
        solution[0][col] = '1';
        solution[1][col] = '2';
        solution[2][col] = '3';
        solution[3][col] = '4';
    }
}

void set_col_down(char solution[4][4], int col, int clue) 
{
    if (clue == 1)
    {
        solution[3][col] = '4';
    }
    else if (clue == 4) 
    {
        solution[0][col] = '4';
        solution[1][col] = '3';
        solution[2][col] = '2';
        solution[3][col] = '1';
    }
}

void set_row_left(char solution[4][4], int row, int clue) 
{
    if (clue == 1)
    {
        solution[row][0] = '4';
    }
    else if (clue == 4) 
    {
        solution[row][0] = '1';
        solution[row][1] = '2';
        solution[row][2] = '3';
        solution[row][3] = '4';
    }
}

void set_row_right(char solution[4][4], int row, int clue) 
{
    if (clue == 1)
    {
        solution[row][3] = '4';
    }
    else if (clue == 4) 
    {
        solution[row][0] = '4';
        solution[row][1] = '3';
        solution[row][2] = '2';
        solution[row][3] = '1';
    }
}

//Access column or row clues
int get_top_clue(int *clues, int col) 
{
    //  . . . .
    // [4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2]
    return clues[col];
}

int get_bottom_clue(int *clues, int col) 
{
    //          . . . .
    // [4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2]
    return clues[4 + col];
}

int get_left_clue(int *clues, int row) 
{
    //                  . . . .
    // [4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2]
    return clues[8 + row];
}

int get_right_clue(int *clues, int row) 
{
    //                          . . . .
    // [4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2]
    return clues[12 + row];
}

void solve(int *clues, char solution[4][4]) 
{
    int row;
    int column;

    row = 0;
    column = 0;

    while(row < 4)
    {
        while(column < 4)
        {
            solution[row][column] = '0';
            column++;
        }
        row++;
        column = 0;
    }

    column = 0;
    while(column < 4)
    {
        set_col_up(solution, column, get_top_clue(clues, column));
        set_col_down(solution, column, get_bottom_clue(clues, column));
        column++;
    }

    row = 0;
    while(row < 4)
    {
        set_row_left(solution, row, get_left_clue(clues, row));
        set_row_right(solution, row, get_right_clue(clues, row));
        row++;
    }
}