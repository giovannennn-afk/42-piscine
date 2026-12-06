/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:57:54 by marvin            #+#    #+#             */
/*   Updated: 2026/12/05 17:57:54 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void    ft_ultimate_div_mod(int *a, int *b)
{
    int div = *a / *b;
    int mod = *a % *b;
    
    *a = div;
    *b = mod;
}
/*#include <stdio.h>

int main(void)
{
    int v1 = 4;
    int v2 = 2;

    printf("Entrada\na = %d\nb = %d\n", v1, v2);

    ft_ultimate_div_mod(&v1, &v2);

    printf("Saida\na = %d\nb = %d\n", v1, v2);
}*/