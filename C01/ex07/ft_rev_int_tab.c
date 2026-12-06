/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:06:29 by marvin            #+#    #+#             */
/*   Updated: 2026/12/05 19:06:29 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void    ft_rev_int_tab(int *tab, int size)
{
    int i = 0;
    int f = size -1;
    int temp;

    while(i < f)
    {
        temp = tab[i];
        tab[i] = tab[f];
        tab[f] = temp;

        i++;
        f--;
    }
}
/*#include <stdio.h>

int main(void)
{
    int t[] = {1, 2, 3, 4, 5};
    int s = 5;
    int i = 0;

    printf("Entrada = ");

    while(i < s)
    {
        printf("%d ", t[i]);
        i++;
    }

    printf("\n");

    ft_rev_int_tab(t, s);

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