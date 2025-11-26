/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 00:33:19 by marvin            #+#    #+#             */
/*   Updated: 2025/06/15 00:33:19 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int     has_invalid_argument(char clues[]);

int*    clues_to_int_array(char clues[], int int_clues[16]);

void solve(int *clues, char solution[4][4]);

void    print_solution(char solution[4][4]);

int     main(int argc, char *argv[])
{
    if(argc != 2 || has_invalid_argument(argv[1]) == 1)
    {
        write(2, "Error\n", 6);
        return (1);
    }
    else
    {
        int int_clues[16];
        // argv[1] contains the first argument given to
        // the program "4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2"
        // pass-in int_clues variable so it gets populated
        clues_to_int_array(argv[1], int_clues);
        
        // a "matrix"(array of arrays) of 4x4 representing the solution
        // we need to fill it with 0s at first, and apply the steps
        // that Sem was doing, this all
        // can be done inside "solve" function
        char solution[4][4];
        
        solve(int_clues, solution);
        
        // print the solution in screen
        print_solution(solution);
    }

    return 0;
}