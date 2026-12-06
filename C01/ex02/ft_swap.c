/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:16:04 by marvin            #+#    #+#             */
/*   Updated: 2026/12/05 17:16:04 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void   ft_swap(int *a, int *b) {
    
    int c;

    c = *a;
    *a = *b;
    *b = c;
}
/*#include <stdio.h>

int main(void) {
    int c = 2;
    int d = 3;

    printf("Entrada = a = %d, b = %d\n", c, d);

    ft_swap(&c, &d);

    printf("Saida = a = %d, b = %d\n", c, d);
}*/