/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 00:23:11 by marvin            #+#    #+#             */
/*   Updated: 2025/06/15 00:23:11 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int     convert_char_to_int(char clue)
{
    if(clue == '1')
        return 1;
    if(clue == '2')
        return 2;
    if(clue == '3')
        return 3;
    if(clue == '4')
        return 4;
    
    return -1;
}

int     has_invalid_argument(char clues[])
{
    int i;
    char current_clue;

    i = 0;
    current_clue = clues[0];
    
    while(current_clue != '\0')
    {
        // if it's in an even position and it's not char '1'
        // '2', '3' or '4'
        if(i % 2 == 0 && convert_char_to_int(current_clue) == -1)
        {
            return 1;
        }
        // if it's an odd position and it's not a space
        else if(i % 2 != 0 && current_clue != ' ')
        {
            return 1;
        }

        i++;
        current_clue = clues[i];
    }

    // if there's no 31 characters
    // counting spaces(i is incremented in the 30th loop, making it 31)
    if(i != 31)
        return 1;

    return 0;
}

void    clues_to_int_array(char clues[], int int_clues[16]) 
{
    int int_clues_index;
    int i;
    int_clues_index = 0;
    i = 0;

    // we are going to populate int_clues with the int
    // representation of each clue that is a number
    while (clues[i] != '\0')
    {
        // we skip the spaces
        if (clues[i] == ' ')
        {
            i++;
        }
        else
        {
            int val;
            // here it's not possible to get a -1 value
            // otherwise main would have given back "Error"
            val = convert_char_to_int(clues[i]);

            int_clues[int_clues_index] = val;
            int_clues_index++;
            i++;
        }
    }
}

void    print_solution(char solution[4][4])
{
    int row;
    int column;
    row = 0;
    column = 0;

    while (row < 4) 
    {
        while (column < 4) 
        {
            char c;
            c = solution[row][column];
            write(1, &c, 1);
            write(1, " ", 1);
            column++;
        }
        write(1, "\n", 1);
        row++;
        column = 0;
    }
}