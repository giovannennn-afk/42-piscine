/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 22:12:30 by marvin            #+#    #+#             */
/*   Updated: 2026/12/05 22:12:30 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void    ft_sort_int_tab(int *tab, int size)
{
    int i = 0;
    int temp;

    while(i < size - 1)
    {
        if(tab[i] > (tab[i + 1]))
        {
            temp = tab[i];
            tab[i] = tab[i + 1];
            tab[i + 1] = temp;
            i = 0;
        }
        else 
        {
            i++;
        }
    }
}
/*#include <stdio.h>

int main(void)
{
    int t[] = {5, 4, 3, 2, 1};
    int s = 5;
    int i = 0;

    printf("Entrada = ");

    while(i < s)
    {
        printf("%d ", t[i]);
        i++;
    }

    printf("\n");

    ft_sort_int_tab(t, s);

    i = 0;

    printf("Saida = ");

    while(i < s)
    {
        printf("%d ", t[i]);
        i++;
    }

    printf("\n");
    
    return (0);
}*/