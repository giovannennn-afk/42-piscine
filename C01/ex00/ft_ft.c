/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:13:58 by marvin            #+#    #+#             */
/*   Updated: 2026/12/02 14:13:58 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>

void ft_ft(int *nbr)
{
    *nbr = 42;
}
/*
int main(void)
{
    int number;
    char dez;
    char uni;

    ft_ft(&number);
    
    dez = number / 10 + '0';
    uni = number % 10 + '0';
    
    write(1, &dez, sizeof(char));
    write(1, &uni, sizeof(char));
    write(1, "\n", 1);
    return 0;
}*/

